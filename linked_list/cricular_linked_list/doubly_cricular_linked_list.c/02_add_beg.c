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
node *add_beg(node *tail,int data){
    node *newp=addemty(data);
    if(tail==NULL) return newp;
     node *temp=tail->next;
     newp->prev=tail;
     newp->next=temp;
     temp->prev=newp;
     tail->next=newp;
     return tail;

}
void print(node *tail){
   if(tail==NULL) printf("No element in the list "); 
    node *ptr=tail->next;
    do{
        printf("%d<->",ptr->data);
        ptr=ptr->next;
    }while(ptr!=tail->next);
    printf("NULL\n");
}
int main(){
    node *tail=NULL;
    tail=addemty(20); 
    tail = add_beg(tail,30);
    print(tail);
    return 0;
} 