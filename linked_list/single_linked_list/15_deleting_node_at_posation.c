# include<stdio.h>
# include<stdlib.h>
typedef struct node {
    int data;
    struct node *next;

}node;

node *head = NULL, *tail = NULL;

// Node creation function
void created() {
    node *add = malloc(sizeof(node));
    if (add == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter data for node: ");
    scanf("%d", &add->data);
    add->next = NULL;

    if (head == NULL) {
        // If the list is empty
        head = add;
        tail = add;
    } else {
        // Add at the end of the list
        tail->next = add;
        tail = add;
    }

    printf("%d is inserted\n", add->data);
}

// Print the linked list
void print() {
    if (head == NULL) {
        printf("Linked list is empty.\n");
        return;
    }

    node *ptr = head;
    printf("Linked List: ");
    while (ptr != NULL) {
        printf("%d -> ", ptr->data);
        ptr = ptr->next;
    }
    printf("NULL\n");
}
 void del_at_pos(){
    int pro;
    printf("Enter posation :");
    scanf("%d",&pro);
    node *current=head;
    node *previous= NULL;
    int count =1;
     if(head==NULL){
        printf("list is already emply");
     }
     else if(pro==1){
        head=current->next;
        free(current);
        current= NULL;
     }
     else{
        while(pro > 1 && current!= NULL){
            previous=current;
            current=current->next;
            count++;
        }
        previous->next=current->next;
        if(current== tail){
            tail= previous;
        }
        free(current);
        current=NULL;
        printf(" Node at Prosition at Deleted :%d\n");
     }
 }
int main(){
    head=malloc(sizeof(node));
    head->data=20;
    head->next=NULL;
    tail=head;

    created();
    created();
    created();

    print();

    del_at_pos();

    print();
    return 0;
}