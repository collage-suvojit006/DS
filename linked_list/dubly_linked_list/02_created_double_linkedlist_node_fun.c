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
int main(){
   doubly_node *head=NULL;
   head=created_head(head,20);
   printf("%d ",head->data);
    return 0;
}