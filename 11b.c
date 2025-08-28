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

// Find maximum in BST
int findMax(struct Node* node) {
    if (node == NULL) return -1;  // empty tree
    while (node->right != NULL)
        node = node->right;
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

    printf("Maximum key = %d\n", findMax(root));

    return 0;
}
