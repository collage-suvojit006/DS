# include<stdio.h>
# include<stdlib.h>
typedef struct node {
    int data;
    struct node *next;
}node;
 
void print(node *x){
    node *ptr=x;
    if(ptr==NULL){
        printf("The Linkd List Is Ematy !!");
        return;
    }
    while (ptr!=NULL)
    {
        printf("|%d|-->",ptr->data);
        ptr=ptr->next;
    }
    
   printf("\n");
}

node *add_at_end(node *ptr,int data){
    node *temp;
    temp=(node *)malloc(sizeof(node));
    temp->data=data;
    temp->next=NULL;
     
     ptr->next=temp;
     return temp;
    
}
node *add_beg(node *head,int data){
    node *ptr=(node *)malloc(sizeof(node));
    ptr->data=50;
    ptr->next=NULL;

    ptr->next=head;
    head=ptr;
    return ptr;
}

int main(){
    node *head=(node *)malloc(sizeof(node));
    head->data=20;
    head->next=NULL;
    node *ptr=head;

    ptr=add_at_end(ptr,30);
    ptr= add_at_end(ptr,40);
    ptr= add_at_end(ptr,50);
    ptr= add_at_end(ptr,60);
    
    ptr= head;


    
    print(head);

    return 0;
}