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
node *del_first(node *head){
    if(head==NULL){
        printf("Linked list is emapy!!");
    }
    else{
        node *temp=head;
        head=head->next;

        // deleted the temp
        free(temp);

        return head;
    }
}

int main(){
 head=malloc(sizeof(node ));
   head->data=20;
   head->next=NULL;
   tail=head;

   created();
    created();
    created();
    
    print();
     printf("\n%d is deleted !!\n",head->data);
    head=del_first(head);
   
   print();
   
   
    return 0;
}