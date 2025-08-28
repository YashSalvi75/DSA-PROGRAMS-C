#include <stdio.h>
#include <stdlib.h>

// Define node structure
struct Node {
    int key;
    struct Node* left;
    struct Node* right;
};

// Create a new node
struct Node* newNode(int val) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->key = val;
    node->left = node->right = NULL;
    return node;
}

// Insert into BST
struct Node* insert(struct Node* root, int key) {
    if (root == NULL) return newNode(key);

    if (key < root->key)
        root->left = insert(root->left, key);
    else
        root->right = insert(root->right, key);

    return root;
}

// Find successor in BST
struct Node* findSuccessor(struct Node* root, int key) {
    struct Node* current = root;
    struct Node* successor = NULL;

    while (current != NULL) {
        if (key < current->key) {
            successor = current;
            current = current->left;
        } else {
            current = current->right;
        }
    }
    return successor;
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
    struct Node* succ = findSuccessor(root, keyToFind);

    if (succ != NULL)
        printf("Successor of %d: %d\n", keyToFind, succ->key);
    else
        printf("Successor of %d: None\n", keyToFind);

    return 0;
}
