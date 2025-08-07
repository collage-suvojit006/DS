# include<stdio.h>
# include<stdlib.h>
typedef struct node{
    struct node *prev;
    int data;
    struct node *next;
}node;
node *addemty(int data){
   node *temp=malloc(sizeof(node));
    temp->data=data;
    temp->prev=temp;
    temp->next=temp;
    return temp;
}
// node *add_beg(node *tail,int data){
//     node *temp=addemty()
// }
int main(){
    node *tail=NULL;
    tail=addemty(20); 
    printf("%d",tail->data);
    return 0;
} 