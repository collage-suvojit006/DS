# include<stdio.h>
# include<stdlib.h>
 typedef struct node{
    int data;
    struct node *next;
}node;

 node *creatd_node(int data){
     node *new_node=( node *)malloc(sizeof( node));
    new_node->data=data;
    new_node->next=NULL;
    return new_node;
}
void print_node( node *head){
     if(head==NULL){
        printf("Link list is emty");
        return;
     }
     printf("\n Node : \n");
     while(head!= NULL){
        printf("|%d|-->",head->data);
        head=head->next;
     }
}
int main(){
     node *head=NULL, *current=NULL;
     int n;
     printf("Size of linked List :");
     scanf("%d",&n);
     for(int i=0;i<n;i++){
        int data;
        printf("Enter node %d data :",i+1);
        scanf("%d",&data);
        // create a new node 
        node *new_node=creatd_node(data);

        // if it , s first node ,set it as head
        if(head==NULL){
            head=new_node;
            current=head;
        }
        else{
            // link the new node to the last node 
            current->next=new_node;
            current= new_node;
        }

     }

    print_node(head);
     
    
    return 0;
}