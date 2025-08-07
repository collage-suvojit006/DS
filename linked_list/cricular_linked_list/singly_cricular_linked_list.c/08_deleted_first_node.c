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
 
node *add_end(node *tail,int data){
    node *new_node=malloc(sizeof(node));
    new_node->data=data;
    new_node->next=tail->next;
    tail->next=new_node;
    tail=tail->next;
    return tail;
}
node *crated(node *tail){
    int data , n;
    printf("Enter number of node :");
    scanf("%d",&n);
    if(n==0) return tail;

    printf("Enter the element 1 :");
    scanf("%d",&data);
    tail= cricularnode(data);

    for(int i=1;i<n;i++){
        printf("Enter the element %d :",i+1);
        scanf("%d",&data);
        tail=add_end(tail,data);
    }
    return tail;
}
node *del_first(node *tail){
    node *temp=tail->next;
    tail->next=temp->next;
    free(temp);
    temp=NULL;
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
     node *tail=crated(tail);
     print(tail);
      tail= del_first(tail);


     print(tail);
     free(tail);
     tail=NULL;
     
    return 0;
}