# include<stdio.h>
# include<stdlib.h>
typedef struct doubly_node{
    struct doubly_node *prev;
    int data;
    struct doubly_node *next;
}doubly_node;

int main(){
    doubly_node *head=malloc(sizeof(doubly_node));
    head->prev=NULL;
    head->data=20;
    head->next=NULL;

    printf("%d ",head->data);
    return 0;
}