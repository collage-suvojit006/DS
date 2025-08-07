# include<stdio.h>
#include<stdlib.h>
typedef struct node {
    int data;
    struct node *next;
}node;
node *add_beg(node *head,int data){
    node *ptr=malloc(sizeof(node));
    ptr->data=data;
    ptr->next=NULL;

    ptr->next=head;
    head=ptr;
    return ptr;
}

int main(){
    node *head=(node *)malloc(sizeof(node));
    head->data=90;
    head->next=NULL;

    node *currend=(node *)malloc(sizeof(node));
     currend->data=65;
     currend->next=NULL;
    // linked to list 
     head->next=currend;


  head=add_beg(head,5);
   
  
  // print the list
  node *ptr=head;
  while (ptr!=NULL)
  {
   printf("%d--> ",ptr->data);
   ptr=ptr->next;
  }
  


}
