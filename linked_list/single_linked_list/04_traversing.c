# include<stdio.h>
# include <stdlib.h>
struct node {
    int data;
    struct node *next;
};
void count_node(struct node *head){
    int count=0;
    if(head==NULL){
        printf("Linked List is Empty");
    }
    struct node *ptr=NULL;
    ptr=head;
    while (ptr!=NULL)
    {
        count++;
        ptr=ptr->next;
    }
    printf("%d",count);
    
}
struct node *creatd_node(int data){
    struct node *new_node=(struct node *)malloc(sizeof(struct node ));
    new_node->data=data;
    new_node->next=NULL;
    return new_node;
}
int main(){
    struct node *head=(struct node *)malloc(sizeof(struct node));
    head->data=20;
    head->next=NULL;
     
    // struct node *currend=(struct node *)malloc(sizeof(struct node));
    //  currend->data=50;
    //  currend->next= NULL;

    //  // linked two node
    //  head->next=currend;

    //  currend=(struct node *)malloc(sizeof(struct node));
    //  currend->data=70;
    //  currend->next=NULL;

    //  // linked the node 
    //  head->next->next=currend;
     //printf("%d",head->next->next->data);

     

     // count the number of node 
     count_node(head);

    return 0;
}
