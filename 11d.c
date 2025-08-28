#include <stdio.h>
#include <stdlib.h>

// Define node structure
struct Node {
    int key;
    struct Node* left;
    struct Node* right;
};

// Create a new node
struct Node* newNode(int item) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->key = item;
    temp->left = temp->right = NULL;
    return temp;
}

// Insert into BST
struct Node* insert(struct Node* root, int key) {
    if (root == NULL) return newNode(key);

    if (key < root->key)
        root->left = insert(root->left, key);
    else if (key > root->key)
        root->right = insert(root->right, key);

    return root;
}

// Find predecessor in BST
struct Node* findPredecessor(struct Node* root, int key) {
    struct Node* current = root;
    struct Node* predecessor = NULL;

    while (current != NULL) {
        if (key > current->key) {
            predecessor = current;
            current = current->right;
        } else {
            current = current->left;
        }
    }
    return predecessor;
}

// Driver code
int main() {
    struct Node* root = NULL;
    int keys[] = {50, 30, 70, 20, 40, 60, 80};
    int n = sizeof(keys) / sizeof(keys[0]);

    for (int i = 0; i < n; i++) {
        root = insert(root, keys[i]);
    }

    int keyToFind = 60;
    struct Node* pred = findPredecessor(root, keyToFind);

    if (pred != NULL)
        printf("Predecessor of %d: %d\n", keyToFind, pred->key);
    else
        printf("Predecessor of %d: None\n", keyToFind);

    return 0;
}
