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
node *del_last(node *tail){
    if(tail== NULL) return tail;
    node *temp=tail->next;
    if(temp->next==tail){
        free(tail);
        tail=NULL;
        return tail;
    }
    while(temp->next != tail){
        temp=temp->next;

    }
    temp->next=tail->next;
    free(tail);
    tail=temp;
    return tail;
}
node *del_at_porsition(node *tail, int por ){
    if(tail== NULL) return tail;
    node *temp= tail->next;
    if(temp->next== tail){
        free(tail);
        tail=NULL;
        return tail;
    }
    while(por>2){
        temp=temp->next;
        por--;
    }
    node *temp2=temp->next;

    temp->next=temp2->next;
    free(temp2);
    temp2=NULL;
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
     node *tail=crated(tail);
     print(tail);
     tail =del_at_porsition(tail,3);
     print(tail);
    return 0;
}