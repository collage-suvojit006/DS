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
 node *add_beg(node *tail,int data){
    node *new_node=malloc(sizeof(node));
   new_node->data=data;
    new_node->next=tail->next;
    tail->next=new_node;
    return tail;
 }
node *add_end(node *tail,int data){
    node *new_node=malloc(sizeof(node));
    new_node->data=data;
    new_node->next=tail->next;
    tail->next=new_node;
    tail=tail->next;
    return tail;
}
node *add_por(node *tail,int data,int pro){
    node *p=tail->next;
    node *newp=malloc(sizeof(node));
    newp->data=data;
    newp->next=NULL;
    while(pro>1){
        p=p->next;
        pro--;
    }
    newp->next=p->next;
    p->next=newp;

    if(p==tail){
        tail=tail->next;
    }
    return tail;
}
 void print (node *tail){
    node *ptr=tail->next;
    do{
        printf("%d ->",ptr->data);
        ptr=ptr->next;
    } while(ptr != tail->next);
    printf("NULL\n");
 }  
int main(){
     int data=45;
     node *tail=cricularnode(data);

      tail=add_beg(tail,90);
      tail=add_end(tail,66);
      tail= add_end(tail,20);
      print(tail);
    
     tail= add_por(tail,40,4);

     print(tail);
     
    return 0;
}