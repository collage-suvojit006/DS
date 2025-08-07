# include<stdio.h>
# include<stdlib.h>

typedef struct node{
    struct node *prev;
    int data;
    struct node *next;
}node;
node *cricularnode(int data){
    node *temp=malloc(sizeof(node));
    temp->data=data;
    temp->next=temp;
    temp->prev=temp;
    return temp;
}
 node *add_beg(node *tail,int data){
    node *new_node=malloc(sizeof(node));
    new_node->next=tail->next;
    tail->next=new_node;
    return tail;
 }
int main(){
     int data=45;
     node *tail=cricularnode(data);

     tail=

     printf("%d\n",tail->data);
    return 0;
}