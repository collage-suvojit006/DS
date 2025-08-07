# include<stdio.h>
# include<stdlib.h>
typedef struct doubly_node{
    struct doubly_node *periv;
    int data;
    struct doubly_node *next;
}doubly_node;

doubly_node *created_head(doubly_node *head,int data){
    head=malloc(sizeof(doubly_node));
    head->periv=NULL;
    head->data=data;
    head->next=NULL;
    return head;
}
  doubly_node *end_node(doubly_node *head , int data){
    doubly_node *ptr=head;
    doubly_node *temp= malloc(sizeof(doubly_node));
      if (temp==NULL){
        printf("Memory allocation faild !!");
        return head;
      }
      temp->periv=NULL;
      temp->data=data;
      temp->next=NULL;

      while(ptr->next != NULL){
        ptr=ptr->next;
      }
      ptr->next=temp;
      temp->periv=ptr;
      return head;
  }

doubly_node *list_node (doubly_node *head){
    int n,data;
    printf("Enter Number of Node :");
    scanf("%d",&n);
    if(n==0){
        return head;
    }
    printf("Enter the element for the node 1:");
    scanf("%d",&data);
    head= created_head(head,data);

    for(int i=1; i<n ;i++){
        printf("Enter the element for the node %d :",i+1);
         scanf("%d",&data);
         head = end_node(head,data);
    }
    return head;
} 
doubly_node *del_prosi_node(doubly_node *head,int pro){
    doubly_node *ptr= head,*ptr2 =NULL;
    for(int i=1;i<pro;i++){
        ptr=ptr->next;
    }
    ptr2=ptr->periv;
    ptr2->next=ptr->next;
    ptr->next->periv=ptr2;
    free(ptr);
    ptr=NULL;
    
  return head;
}
 
void print(doubly_node *head){
    doubly_node *ptr = head;
    while(ptr!= NULL){
        printf("|%d|<->",ptr->data);
        ptr=ptr->next;
    }
    printf("NULL\n");
}
int main(){
    doubly_node *head=NULL;
    head= list_node(head);
    print(head);
    int pro;
    printf("Enter prosition :");
    scanf("%d",&pro);
    head = del_prosi_node(head,pro);
    printf("Aftar %d  node deleted !! \n",pro);
    print(head);
    return 0;
}


