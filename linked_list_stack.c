# include<stdio.h>
# include<stdlib.h>
typedef struct node{
    int data;
    struct node *next;
}node;
node *top=NULL;

void push(int data);
int pop();
int peek();
int isempty();
void show();

int main(){
    while(1){
        printf("1. insert element \n");
        printf("2. delete element \n");
        printf("3. Show all element \n");
        printf("4. show the top most element \n");
        printf("5. check stack is empty\n");
        printf("6. Exit \n");

        int choice, data;
        printf("\n\n");

        printf("Enter Your Choice :");
        scanf("%d",&choice);

        switch(choice){
            case 1:
                   printf("Enter data for Stack :");
                   scanf("%d",&data);
                   push(data);
                   break;
            case 2:
                  data=pop();
                  if(data!=-1){
                       printf("The Deleted Element : %d\n",data);
                  }
                  break;
            case 3:
                   show();
                   break;
            case 4:
                 data=peek();
                 if(data!=-1){
                    printf("The Top Most Element is : %d \n",data);
                 }
                 break;
            case 5:
                  if(isempty()) printf("The stack is Empty\n");
                  else printf("The stack not empty !!\n");
                  break;

            case 6:
                   exit(0);
             
            default:
                     printf("Wrong Choice !!\n");                                 

        } 
    }
    return 0;
}
int isempty(){
    if(top==NULL) return 1;
    else return 0;
}



void push(int data){
    node *new_node=( node *)malloc(sizeof(node));
    if(new_node==NULL){
        printf("memory allcoation is fail !!");
        exit(1);
    }

    new_node->data=data;
    new_node->next=NULL;

    new_node->next=top;
    top=new_node;
}

int pop(){
    if(isempty()){
        printf("The Stack is UnderFlow !!");
        return -1;
    }
    node *ptr=top;
    int val=top->data;
    top=top->next;
    free(ptr);
    ptr=NULL;
    return val;
}

void show(){
   if(isempty()){
    printf("The Stack is UnderFlow\n");
   }
    node* ptr=top;
    while(ptr!=NULL){
        printf("%d ",ptr->data);
        ptr= ptr->next;
    }
    printf("\n");
}

int peek(){
    if(isempty()){
        printf("Stack is Under Flow !!");
        return -1;
    }
    return top->data;
}
