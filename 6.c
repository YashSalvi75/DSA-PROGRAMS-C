
#include <stdio.h>
#define MAX 100

int q1[MAX], q2[MAX];
int front1 = -1, rear1 = -1, front2 = -1, rear2 = -1;

int isEmpty(int front, int rear) {
    return (front == -1);
}

void enqueue(int *front, int *rear, int q[], int x) {
    if (*rear == MAX - 1) {
        printf("Queue Overflow\n");
        return;
    }
    if (*front == -1) *front = 0;
    q[++(*rear)] = x;
}

int dequeue(int *front, int *rear, int q[]) {
    if (*front == -1) {
        printf("Queue Underflow\n");
        return -1;
    }
    int val = q[*front];
    if (*front == *rear) {
        *front = *rear = -1;
    } else {
        (*front)++;
    }
    return val;
}

void push(int x) {
    enqueue(&front1, &rear1, q1, x);
    printf("%d pushed\n", x);
}

void pop() {
    if (isEmpty(front1, rear1)) {
        printf("Stack Underflow\n");
        return;
    }
    while (front1 != rear1) {
        enqueue(&front2, &rear2, q2, dequeue(&front1, &rear1, q1));
    }
    int popped = dequeue(&front1, &rear1, q1);
    printf("%d popped\n", popped);

    int *f1 = &front1, *r1 = &rear1, *f2 = &front2, *r2 = &rear2;
    while (!isEmpty(*f2, *r2)) {
        enqueue(f1, r1, q1, dequeue(f2, r2, q2));
    }
}

int main() {
    push(10);
    push(20);
    push(30);
    pop();
    pop();
    return 0;
}
