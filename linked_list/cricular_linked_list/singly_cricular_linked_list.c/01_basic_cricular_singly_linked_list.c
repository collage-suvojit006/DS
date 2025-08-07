# include<stdio.h>
# include<stdlib.h>

typedef struct node{
    int data;
    struct node *next;
}node;
node *cricularnode(int data){
    node *temp=malloc(sizeof(node));
    temp->data=data;
    temp->next=temp;
    return temp;
}
int main(){
     int data=45;
     node *tail=cricularnode(data);

     printf("%d\n",tail->data);
    return 0;
}