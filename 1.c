#include <stdio.h>
#define Max 100

int stack[Max];
int top = -1 ;

void push(int x){
    if(top == Max - 1){
        printf("Stack Overflow\n");
    }
    else{
        stack[++top] = x ;
        printf("%d pushed to stack\n");
    }
}

void pop(){
    if (top == -1){
        printf("Stack Underflow\n");
    }
    else{
        printf("%d popped from stack");
    }
}

void display() {
    if(top == -1){
        printf("Stack is empty\n");
    }
    else{
        printf("Stack elements are: ");
        for(int i = 0;i<= top; i++){
            printf("%d", stack[i]);
        }
        printf("\n");
    }
}

int main(){
    int choice , val ;
    while(1){
        printf("\n--- Stack Menu ---\n");
        printf("1. Push\n2. Pop\n3. Display\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice){
            case 1:
            printf("Enter value to push: ");
            scnf("%d", &val);
            push(val);
            break;

            case 2:
            pop();
            break;

            case 3:
            display();
            break;

            case 4:
            return 0;

            default:
            printf("Invalid choice!\n");
        }
    }
}