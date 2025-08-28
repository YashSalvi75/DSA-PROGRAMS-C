
#include <stdio.h>
#define MAX 100

int s1[MAX], s2[MAX];
int top1 = -1, top2 = -1;

void push(int s[], int *top, int x) {
    s[++(*top)] = x;
}

int pop(int s[], int *top) {
    return s[(*top)--];
}

int isEmpty(int top) {
    return (top == -1);
}

void enqueue(int x) {
    push(s1,&top1,x);
    printf("%d enqueued\n",x);
}

void dequeue() {
    if (isEmpty(top1) && isEmpty(top2)) {
        printf("Queue Empty\n");
        return;
    }
    if (isEmpty(top2)) {
        while (!isEmpty(top1)) {
            push(s2,&top2,pop(s1,&top1));
        }
    }
    printf("%d dequeued\n",pop(s2,&top2));
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    dequeue();
    dequeue();
    enqueue(40);
    dequeue();
    return 0;
}
