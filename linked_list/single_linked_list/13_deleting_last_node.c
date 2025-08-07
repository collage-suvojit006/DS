# include<stdio.h>
# include <stdlib.h>
typedef struct node {
    int data;
    struct node *next;
}node;
node *head=NULL,*tail=NULL;

void creted(){
  node *add=malloc(sizeof(node));
  if(add==NULL){
    printf("Memory allocation Failed !\n");
    return; 
  }
  printf("Enter data for node :");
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
  printf("%d is inserted \n",add->data);

}

void print(){
    node *ptr=head;
    while (ptr!= NULL)
    {
        printf("%d ->",ptr->data);
        ptr=ptr->next;
    }
    printf("NULL\n");
}
void del_last(){
    if(head==NULL){
        printf("linked listed is emply ");
    }
    else if(head->next==NULL){
        free(head);
        head=NULL;
        tail=NULL;
    }
    else{
        node *ptr=head;
        node *ptr2=head;
        while(ptr->next!= NULL){
            ptr2=ptr;
            ptr=ptr->next;
        }
        ptr2->next=NULL;

        free(ptr);
        ptr=NULL;
    }
}

int main(){
    head=malloc(sizeof(node));
    head->data=20;
    head->next=NULL;
    creted();
    creted();
    creted();
    print();

    del_last();
 printf("\nLast Node is Deleted !!\n");
    print();
    return 0;
}