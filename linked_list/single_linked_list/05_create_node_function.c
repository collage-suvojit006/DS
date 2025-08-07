# include<stdio.h>
# include <stdlib.h>
struct node {
    int data;
    struct node *next;
};
void count_node(struct node *head){
    int count=0;
    if(head==NULL){
        printf("Linked List is Empty");
        return;
    }
    struct node *ptr=head;
    while (ptr!=NULL)
    {
        count++;
        ptr=ptr->next;
    }
    printf("Number of Node : %d\n",count);
    
}
struct node *creatd_node(int data){
    struct node *new_node=(struct node *)malloc(sizeof(struct node ));
    new_node->data=data;
    new_node->next=NULL;
    return new_node;
}
void print(struct node *x){
    struct node *ptr=x;
    if(ptr==NULL){
        printf("Linkd List is emty !!");
        return; 
    }
    printf("\nNodes :\n");
    while(ptr != NULL){
         printf("|%d|-->",ptr->data);
         ptr=ptr->next;
    }


}
int main(){
    struct node *head= creatd_node(10);
    head->next= creatd_node(20);
    head->next->next= creatd_node(50);
    head->next->next->next=creatd_node(60);
    head ->next->next->next->next=creatd_node(70);
     
    count_node(head);
    
    
     print(head);

    return 0;
}
