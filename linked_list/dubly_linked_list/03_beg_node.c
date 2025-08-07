# include<stdio.h>
# include<stdlib.h>
typedef struct doubly_node{
    struct doubly_node *prev;
    int data;
    struct doubly_node *next;
}doubly_node;
 doubly_node *created_head(doubly_node *head,int data){
    head=malloc(sizeof(doubly_node));
    head->prev=NULL;
    head->data=data;
    head->next=NULL;
    return head;
 }
 doubly_node *beg_node(doubly_node *head,int data){
    doubly_node *temp=created_head(temp,data);

    temp->next=head;
    head->prev=temp;
    head=temp;

    return head;


 }
int main(){
   doubly_node *head=NULL;
   head=created_head(head,20);
   head=beg_node(head,10);
   head=beg_node(head,30);
   doubly_node *ptr=head;
   while(ptr!=NULL){
    printf("|%d|->",ptr->data);
    ptr=ptr->next;
   }
    return 0;
}