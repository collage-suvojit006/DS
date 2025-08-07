# include<stdio.h>
# include<stdlib.h>
typedef struct node {
    int data;
    struct node *next;
}node;
 node *create_node(int data){
    node *new_node = (node *)malloc(sizeof(node));
    new_node->data=data;
    new_node->next=NULL;
    return new_node;
 }
void print(node *head){
    node *ptr=head;
    if(ptr==NULL){
        printf("The Linkd List Is Ematy !!");
        return;
    }
    while (ptr!=NULL)
    {
        printf("|%d|-->",ptr->data);
        ptr=ptr->next;
    }
    
   printf("\n");
}

void add_at_end(node *head,int data){
    node *ptr,*temp;
    ptr=head;
    temp=create_node(data);
    while(ptr->next!= NULL){
        ptr=ptr->next;
    }
    ptr->next=temp;
}

int main(){
    node *head=create_node(10);
    head->next=create_node(20);
    head->next->next=create_node(30);

    print(head);
    
    // add node at last of the linked list
    add_at_end(head,40);

    print(head);

    return 0;
}