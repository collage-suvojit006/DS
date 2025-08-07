# include<stdio.h>
# include<stdlib.h>
typedef struct node{
    int data;
    struct node *next;
}node;
node *head=NULL, *tail=NULL;
void created(){
      node *add=malloc(sizeof(node));
       printf("Enter Data to be insert in node :");
       scanf("%d",&add->data);

       add->next=NULL;

      if(head==NULL){
        head=add;
        tail=add;
      } 
      else{
        tail->next=add;
        tail=add;
      }
      printf("%d is inserted !\n",add->data);

}
void print(){
    node *ptr = head;
   while(ptr!= NULL){
    printf("%d-> ",ptr->data);
    ptr=ptr->next;
   }
}

void node_at_position(){
  node *ptr=head;
   int pos; printf("Enter node porsation :"); scanf("%d",&pos);
  node *add=malloc(sizeof(node));
  printf("Enter data for node :");
  scanf("%d",&add->data);
  add->next=NULL;

  pos--;
  while(pos!=1){
    ptr=ptr->next;
    pos--;
  }
    add->next=ptr->next;
    ptr->next=add;

  printf("%d is in insert",add->data);  
}
int main(){
 head=malloc(sizeof(node ));
   head->data=20;
   head->next=NULL;
   tail=head;

   created();

   node_at_position();
   print();
   
   
    return 0;
}