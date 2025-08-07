# include<stdio.h>
# include<stdlib.h>
# define max 10

int stack_arr[max];
int top=-1;

int isfull(){
   return (top==max-1);
}   
int isempty(){
   return (top== -1);
}
void push(int data){
    if(top==max-1){
        printf("Stack is Over Flow !!\n");
        return; 
    }
   
    top++;
    stack_arr[top]=data;
    return; 
}
int  pop(){
    if(top==-1){
        printf("Stack is underflow !!");
        return -1;
    }
    int val = stack_arr[top];
    top--;
    return val;
}
int peek(){
    if(top==-1){
        printf("Stack is Underflow !!");
        exit(1);
    }
    else{
        int data= stack_arr[top];
        return data;
    }
}
void print(){
    if(top==-1){
        printf("Stack is empty !!");
        return;
    }
    for(int i=0;i<=top;i++){
        printf("%d ",stack_arr[i]);
    }
    printf("\n");
    return;
}

int main(){
    int choice, data;
    while(1){
        printf("\n"); 
        printf("1. Push\n");
        printf("2.Pop \n");
        printf("3. print the top element\n");
        printf("4. print the all element of the stack \n");
        printf("5. chack the stack is Empty  \n");
        printf("6. Chack the stack is Full\n ");
        printf("7 . Quit \n");

        printf("\n Enter Your Choice :");
        scanf("%d",&choice);

        switch(choice){
            case 1 :
                   printf("Enter the element to be pushed :");
                   scanf("%d",&data);
                   push(data);
                   break;
            case 2: 
                   data= pop();
                   printf("Deleted Element is %d \n",data);
                   break;
            case 3:
                    data=peek();
                    printf("The top Most element is : %d ",data);
                    break;
            case 4:
                  printf(" The All element of the Stack : \n");
                  print();
                  break;
            case 5:
                  if(isempty){
                    printf("The Stack is Empty !!\n");
                  }
                  else{
                      printf(" Stack is not Empty \n");
                  }
                  break;
            case 6:
                   if(isfull){
                    printf("Stack is Full\n");
                   }
                   else{
                    printf("Stack is not Full\n ");
                   } 
                   break;  
            case 7:
                    exit(0);          
            default:
                  printf("Wrong Choice \n");
                                       
        }

    } 
    return 0;
}
