#include <stdio.h>
#include <stdlib.h>

// Define the structure for a node
typedef struct node {
    int data;
    struct node *left;
    struct node *right;
} node;

// Function to create a new node
node *create_node(int data) {
    node *newn = (node *)malloc(sizeof(node));
    if (newn == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    newn->data = data;
    newn->left = NULL;
    newn->right = NULL;
    return newn;
}

// Function to insert a new node in the BST
node *insert(node *root, int data) {
    if (root == NULL) {
        return create_node(data);
    }

    if (data < root->data) {
        root->left = insert(root->left, data);
    } else if (data > root->data) {
        root->right = insert(root->right, data);
    }
    return root;
}

// Function to search for a key in the BST
node *search(node *root, int key) {
    if (root == NULL || root->data == key) {
        return root; // Return NULL if not found, or the node if found
    }

    if (key < root->data) {
        return search(root->left, key); // Search in the left subtree
    } else {
        return search(root->right, key); // Search in the right subtree
    }
}
void inorder(node *root){
    if (root==NULL){
        return; 
    } 
    inorder(root->left);
    printf("%d ",root->data);
    inorder(root->right);
}

int main() {
    node *root = NULL;

    // Insert nodes into the BST
    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

    // inorder traversal 
    inorder(root);
        printf("\n");
    // Search for a key
    int key = 40;
    node *found = search(root, key);

    if (found != NULL) {
        printf("Node with value %d found in the BST.\n", key);
    } else {
        printf("Node with value %d not found in the BST.\n", key);
    }

    return 0;
}
