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
      
     print(tail);
    
     tail= add_end(tail,20);

     print(tail);
     
    return 0;
}