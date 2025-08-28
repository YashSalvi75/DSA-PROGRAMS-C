#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Define node structure
struct Node {
    int key;
    struct Node* left;
    struct Node* right;
};

// Create a new node
struct Node* newNode(int data) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->key = data;
    node->left = node->right = NULL;
    return node;
}

// Insert a node into BST
struct Node* insert(struct Node* root, int key) {
    if (root == NULL) return newNode(key);

    if (key < root->key)
        root->left = insert(root->left, key);
    else
        root->right = insert(root->right, key);

    return root;
}

// Search for a key in BST
bool search(struct Node* root, int key) {
    if (root == NULL) return false;
    if (root->key == key) return true;

    if (key < root->key)
        return search(root->left, key);
    else
        return search(root->right, key);
}

// Driver code
int main() {
    struct Node* root = NULL;
    int keys[] = {50, 30, 70, 20, 40, 60, 80};
    int n = sizeof(keys) / sizeof(keys[0]);

    // Insert keys into BST
    for (int i = 0; i < n; i++) {
        root = insert(root, keys[i]);
    }

    int keyToSearch = 40;
    if (search(root, keyToSearch))
        printf("Key %d found in BST\n", keyToSearch);
    else
        printf("Key %d not found in BST\n", keyToSearch);

    return 0;
}
