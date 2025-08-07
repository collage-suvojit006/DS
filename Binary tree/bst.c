# include<stdio.h>
# include<stdlib.h>

typedef struct node{
    int data;
    struct node *left;
    struct node *right;
}node;
node *root=NULL;

node *create_node(int data){
    node *newn=(node *)malloc(sizeof(node));
    if(newn==NULL){
        printf("Memory allocation failed\n !! ");
        exit(1);
    }
    newn->data=data;
    newn->left=NULL;
    newn->right=NULL;
    return newn;
}
node *insert(node *root,int data ){
    if(root==NULL){
        return create_node(data);
    }

    if(data<root->data){
        root->left=insert(root->left,data);
    }
    else if(data>root->right){
        root->right=insert(root->right,data);
    }
    return root;
         
}
node* search(struct Node* root, int key) {
    if (root == NULL || root->data == key) {
        return root; // Return NULL if not found, or the node if found
    }

    if(key<root->data)
} 


int main(){
    node *root=NULL;
    root=insert(root,50);
    return 0;
}