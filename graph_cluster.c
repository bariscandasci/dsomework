#include <stdio.h>

int visited[10];
int graph[10][10];
int n = 7; // Node sayisi

// DFS ile cluster bul
void dfs(int node) {
    visited[node] = 1;
    printf("%d ", node);
    
    for(int i = 0; i < n; i++) {
        if(graph[node][i] == 1 && !visited[i]) {
            dfs(i);
        }
    }
}

// Clusterlari bul
void findClusters() {
    int clusterNo = 0;
    
    for(int i = 0; i < n; i++) {
        visited[i] = 0;
    }
    
    for(int i = 0; i < n; i++) {
        if(!visited[i]) {
            printf("Cluster %d: ", ++clusterNo);
            dfs(i);
            printf("\n");
        }
    }
}

int main() {
    // Adjacency matrix (ornek graph)
    int adjMatrix[10][10] = {
        {0, 1, 0, 0, 0, 0, 0},
        {1, 0, 1, 0, 0, 0, 0},
        {0, 1, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 1, 0, 0},
        {0, 0, 0, 1, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 1},
        {0, 0, 0, 0, 0, 1, 0}
    };
    
    // Kopyala
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            graph[i][j] = adjMatrix[i][j];
        }
    }
    
    printf("Connected Components:\n");
    findClusters();
    
    return 0;
}