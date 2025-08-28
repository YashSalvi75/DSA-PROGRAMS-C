#include <stdio.h>
#include <ctype.h>
#define MAX 100 

char stack[MAX];
int top = -1 ;
 
void push(char c){
    stack[++top] = c ;
}

char pop() {
    return stack[top--];
}

int precedence(char c){
    if( c == '^') return 3 ;
    if(c == '*') return 2 ;
    if(c == '+') return 1 ;
    return -1 ;
}

void infixToPostfix(char* exp){
    char result[MAX];
    int k = 0;
    for(int i = 0 ; exp[i]; i++){
        char c = exp[i];

        if(isalnum(c)){
            result[k++] = c ;
        }
        else if (c == '('){
            push(c);
        }
        else if (c == ')'){
            while (top != -1 && stack[top] != '('){
                result[k++] = pop();
            }
            pop();
        }
        else{
            while(top != -1 && precedence(exp[i]) <= precedence(stack[top])){
                result[k++] = pop();
            }
            push(c);
        }
    }
    while (top != -1)
    {
        result[k++] = pop();   
    }

    result[k] = '\0' ;
    printf("Postfix expression: %s\n", result);
    
}

int main(){
    char exp[MAX];
    printf("Enter infix expression: ");
    scanf("%s",exp);
    infixToPostifix(exp);
    return 0;
}