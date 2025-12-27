#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// Oncelik belirleme
int oncelik(char op) {
    if(op == '+' || op == '-') return 1;
    if(op == '*' || op == '/') return 2;
    return 0;
}

// Infix'i postfix'e cevirme
void infixToPostfix(char* infix) {
    char stack[100];
    int top = -1;
    char postfix[100];
    int k = 0;
    
    for(int i = 0; i < strlen(infix); i++) {
        char c = infix[i];
        
        // Bosluk atla
        if(c == ' ') continue;
        
        // Operand ise direkt ekle
        if((c >= '0' && c <= '9') || (c >= 'a' && c <= 'z')) {
            postfix[k++] = c;
        }
        // Acilma parantezi ise stack'e at
        else if(c == '(') {
            stack[++top] = c;
        }
        // Kapama parantezi ise
        else if(c == ')') {
            while(top >= 0 && stack[top] != '(') {
                postfix[k++] = stack[top--];
            }
            top--; // '(' cikar
        }
        // Operator ise
        else {
            while(top >= 0 && oncelik(stack[top]) >= oncelik(c)) {
                postfix[k++] = stack[top--];
            }
            stack[++top] = c;
        }
    }
    
    // Kalanlar
    while(top >= 0) {
        postfix[k++] = stack[top--];
    }
    
    postfix[k] = '\0';
    printf("Postfix: %s\n", postfix);
}

int main() {
    char infix[] = "a+b*(c-d)/e";
    
    printf("Infix: %s\n", infix);
    infixToPostfix(infix);
    
    return 0;
}