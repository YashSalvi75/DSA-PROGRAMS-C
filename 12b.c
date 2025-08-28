
#include <stdio.h>
#define SIZE 10

int hashTable[SIZE];

int hashFunction(int key) {
    return key % SIZE;
}

void insert(int key) {
    int idx = hashFunction(key);
    while (hashTable[idx] != 0) {
        idx = (idx + 1) % SIZE;
    }
    hashTable[idx] = key;
}

void display() {
    for (int i = 0; i < SIZE; i++) {
        printf("%d: %d\n", i, hashTable[i]);
    }
}

int main() {
    insert(10);
    insert(20);
    insert(30);
    insert(25);
    display();
    return 0;
}
