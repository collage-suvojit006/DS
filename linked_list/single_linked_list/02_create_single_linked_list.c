# include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;    //creat our own data type
};

int main(){
    struct node *head=(struct node *)malloc(sizeof(struct node));  //create a node is head 
    head->data=10;
    head->next=NULL;

    struct node *head2=(struct node *)malloc(sizeof(struct node ));   // create anther node name is head 2
    head2->data=12;
    head2->next=NULL;
    
    // linked the hed and head2 node 
    head->next=head2;

    printf("%d ",head->next->data);  // print the head2 data using hade node 
    return 0;
}