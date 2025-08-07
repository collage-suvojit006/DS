# include<stdio.h>
# include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
int main(){
    struct node *head=(struct node *)malloc(sizeof(struct node));
    head->data=10;
    head->next=NULL;

    struct node *current=(struct node *)malloc(sizeof(struct node));
    current->data=20;
    current->next=NULL;

    // linked to hade to current node 
    head->next=current;

    //reused  currend lined list
    current= (struct node *)malloc(sizeof(struct node));
    current->data=30;
    current->next=NULL;

    // linked currend to head
    head->next->next=current;

    // print the curint position using head pointer 
    printf("%d",head->next->next->data);
    return 0;
}