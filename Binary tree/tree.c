# include<stdio.h>
# include<stdlib.h>
typedef struct node{
    struct node *left;
    int data;
    struct node *right; 
}node;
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
node *insert_tree(){
    int data;
    printf("Enter data (-1 to stop):");
    scanf("%d",&data);
    node *new_node;
    if(data ==-1) return NULL;
    new_node= create_node(data);

    printf("Enter left Child of %d\n",data);
     new_node->left = insert_tree();

    printf("Enter Right child of %d\n",data);
      new_node->right= insert_tree();

    return new_node;       

}
node *preorder(node *root){
    if(root==NULL){
        return NULL;
    }
    printf("%d ",root->data);
    preorder(root->left);
    preorder(root->right);
    root;
}
node *inorder(node *root){
    if(root== NULL){
        return NULL;
    }
    inorder(root->left);
    printf("%d ",root->data);
    inorder(root->right);
    return root;
}
node *postorder(node *root){
    if(root==NULL){
        return NULL;
    }
    postorder(root->left);
    postorder(root->right);
    printf("%d ",root->data);
    return root;
}
int main(){
    node *root=NULL;
   root=insert_tree();
   printf(" Preorder :");
   root=preorder(root);
   printf("\n");
   printf("Inorder:");
   root=inorder(root);
   printf("\n");
   printf("Postorder :");
   root=postorder(root);
}