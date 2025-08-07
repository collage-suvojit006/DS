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
    doubly_node *temp=created_head(temp,data);

    temp->next=head;
    head->prev=temp;
    head=temp;

    return head;
 }

 void end_node(doubly_node *head , int data){
    doubly_node *ptr=head;
    doubly_node *temp= created_head(temp,data);
      if (temp==NULL){
        printf("Memory allocation faild !!");
        return ;
      }
      

      while(ptr->next != NULL){
        ptr=ptr->next;
      }
      ptr->next=temp;
      temp->prev=ptr;
 }   
int main(){
   doubly_node *head=NULL;
   int data;
   head=created_head(head,20);
  
   for(int i=0;i<10;i++){
      printf("Enter data :");
      scanf("%d",&data);
      end_node(head,data);
   }


   doubly_node *ptr=head;
   while(ptr!=NULL){
    printf("|%d|->",ptr->data);
    ptr=ptr->next;
   }
   printf("NULL\n");
    return 0;
}