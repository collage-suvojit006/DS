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
node *add_end(node *tail,int data){
    node *newp=addemty(data);
    if(tail==NULL) return tail;
    node *ptr=tail->next;
    newp->next=ptr;
    newp->prev=tail;
    tail->next=newp;
    ptr->prev=newp;
    tail=newp;
    return tail;
}
node *add_list(node *tail){
   int n, data;
   printf("Enter Number of Node :");
   scanf("%d",&n);
   if(n<=0){
     printf("invalid size placess chack your size !!");
     return tail;
   }
   printf("Enter the node 1 data :");
   scanf("%d",&data);
    tail=addemty(data);
  
  for(int i=1;i<n;i++){
      printf("Enter the node %d data :",i+1);
      scanf("%d",&data);
      tail=add_end(tail,data);
  }
  return tail;
}
node *del_last(node *tail ){
    if(tail==NULL) return tail;
    node *ptr=tail->prev;
    if(ptr == tail){
        free(tail);
        tail=NULL;
        return tail;
    }
    ptr->next=tail->next;
    tail->next->prev=ptr;
    free(tail);
    tail=ptr;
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
    tail=add_list(tail);
    print(tail);
    tail=del_last(tail);
    print(tail);
   
} 