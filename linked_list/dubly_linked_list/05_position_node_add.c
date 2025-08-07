# include<stdio.h>
# include<stdlib.h>
typedef struct doubly_node{
    struct doubly_node *prev;
    int data;
    struct doubly_node *next;
}doubly_node;
 doubly_node *created_head(doubly_node *head,int data){
    head=malloc(sizeof(doubly_node));
    head->prev=NULL;
    head->data=data;
    head->next=NULL;
    return head;
 }
 doubly_node *beg_node(doubly_node *head,int data){
    doubly_node *temp=malloc(sizeof(doubly_node));
    temp->prev=NULL;
    temp->data=data;
    temp->prev=NULL;

    temp->next=head;
    head->prev=temp;
    head=temp;

    return head;
 }

 void end_node(doubly_node *head , int data){
    doubly_node *ptr=head;
    doubly_node *temp= malloc(sizeof(doubly_node));
      if (temp==NULL){
        printf("Memory allocation faild !!");
        return ;
      }
      temp->prev=NULL;
      temp->data=data;
      temp->next=NULL;

      while(ptr->next != NULL){
        ptr=ptr->next;
      }
      ptr->next=temp;
      temp->prev=ptr;
 } 
 doubly_node *prosition(doubly_node *head,int data,int pro){
    doubly_node *newp=NULL;
    doubly_node  *temp=NULL;
    doubly_node  *temp2=NULL;

    newp= created_head(newp,data);

    while(pro != 1){
        temp=temp->next;
        pro--;
    }
    if(temp->next== NULL){
        temp->next=newp;
        newp->prev=temp;
    }
    else{
        temp2=temp->next;

        // prosition the new node 
        temp->next=newp;
        temp2->prev=newp;
        newp->next=temp2;
        newp->prev=temp;
      
    }
    return head;

 }  
 void print(doubly_node *head){
      doubly_node *ptr=head;
   while(ptr!=NULL){
    printf("|%d|->",ptr->data);
    ptr=ptr->next;
   }
   printf("NULL\n");
 }
int main(){
   doubly_node *head=NULL;
   head=created_head(head,20);
   head= beg_node(head,10);
   end_node(head,50);


  print(head);
  int pro;
  printf("Enter Prosition :");
  scanf("%d",&pro);
 head = prosition(head,40,pro);
  print(head);
    return 0;
}