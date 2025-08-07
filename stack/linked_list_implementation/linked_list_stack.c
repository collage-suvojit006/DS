# include<stdio.h>
# include<stdlib.h>
struct node{
    int data;
    struct node *next;
} *top=NULL;

void push(int data){
    struct node *new_node=malloc(sizeof(struct node ));
    if(new_node==NULL){
        printf("Stack is overflow !!");
        exit(1);
    }
    new_node->data=data;
    new_node->next=NULL;

    new_node->next=top;
    top=new_node;    
}
int pop(){
       struct node *temp;
       temp=top;
       if(top==NULL){
        printf("stack is underflow !!\n");
         exit(1);
       }
       int val=temp->data;

       top=top->next;
       free(temp);
       return val;
}

void print(){
    struct node *ptr=top;
   if(ptr == NULL){
    printf("Stack is underflow !!\n");
    exit(1);
   }
    printf("The Stack Element are :");
    while(ptr!= NULL){
        printf("%d ",ptr->data);
        ptr=ptr->next;
    }
    printf("\n");
}
int main(){
    int choice, data;
    while(1){
        printf("1. push\n");
        printf("2. pop\n");
        printf("3.print\n");
        printf("4. Quit\n");

        printf("Enter Your Choice :");
        scanf("%d",&choice);

        switch(choice){
            case 1:
                   printf("Enter the Element to be Push :");
                   scanf("%d",&data);
                   push(data);
                   break;
            case 2:
                  data= pop();
                  printf("%d is Deleted !!\n",data);
                  break;

            case 3:
                   print();
                   break;
            case 4:
                   exit(1);       
             default:
                  printf("Wrong choice \n");            

        }
    }
    return 0;
}