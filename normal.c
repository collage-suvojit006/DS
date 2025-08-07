# include<stdio.h>
# include<stdlib.h>
# define max 100

int stack_arr[max];
int top=-1;
void push(int data);
int pop();
int peek();
int isempty();
int isfull();
void show();

int main(){
    while(1){
        printf("1. insert element \n");
        printf("2. delete element \n");
        printf("3. Show all element \n");
        printf("4. show the top most element \n");
        printf("5. check stack is empty\n");
        printf("6. chack stack is Full !! \n");
        printf("7. Exit \n");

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
                  if(isempty()) printf("The stack is Empty");
                  else printf("The stack not empty !!");
                  break;

            case 6:
                   if(isfull()) printf("stack is full !!");
                   else printf("stack is  not full !!"); 
                   break;  

            case 7:
                   exit(0);  
            default:
                     printf("Wrong Choice !!\n");                                 

        } 
    }
    return 0;
}
int isempty(){
    if(top==-1) return 1;
    else return 0;
}

int isfull(){
    if(top==max-1) return 1;
    else return 0;
}

void push(int data){
    if(isfull()){
        printf("The Stack is Over Flow !!");
    }

    top++;
    stack_arr[top]=data;
    printf("%d Is inserated !!\n",stack_arr[top]);
}

int pop(){
    if(isempty()){
        printf("The Stack is UnderFlow !!");
        return -1;
    }
    int val=stack_arr[top];
    top--;
    return val;
}

void show(){
   if(isempty()){
    printf("The Stack is UnderFlow");
   }
    for(int i=top;i>=0;i--){
        printf("%d ",stack_arr[i]);
    }
    printf("\n");
}

int peek(){
    if(isempty()){
        printf("Stack is Under Flow !!");
        return -1;
    }
    return stack_arr[top];
}
