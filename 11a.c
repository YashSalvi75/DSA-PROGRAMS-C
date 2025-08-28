#include <stdio.h>
#include <stdlib.h>

// Define node structure
struct Node {
    int key;
    struct Node* left;
    struct Node* right;
};

// Create new node
struct Node* newNode(int item) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->key = item;
    temp->left = temp->right = NULL;
    return temp;
}

// Insert node into BST
struct Node* insert(struct Node* node, int key) {
    if (node == NULL) return newNode(key);

    if (key < node->key)
        node->left = insert(node->left, key);
    else if (key > node->key)
        node->right = insert(node->right, key);

    return node;
}

// Find minimum key in BST
int findMin(struct Node* node) {
    if (node == NULL) return -1;  // tree empty
    while (node->left != NULL)
        node = node->left;
    return node->key;
}

// Driver code
int main() {
    struct Node* root = NULL;
    int keys[] = {50, 30, 20, 40, 70, 60, 80};
    int n = sizeof(keys) / sizeof(keys[0]);

    for (int i = 0; i < n; i++) {
        root = insert(root, keys[i]);
    }

    printf("Minimum key = %d\n", findMin(root));

    return 0;
}
