# include<stdio.h>
# include<stdlib.h>
# define max 10

int stack_arr[max];
int first=-1;
int isempty(){
    if(first==-1) return 1;
    else return 0;    
}
int isfull(){
    if (first==max-1) return 1;
        else return 0;
}
int peek(){
    return stack_arr[0];
}
void push(int data){
    first++;
    for(int i=first;i>0;i--){
        stack_arr[i]=stack_arr[i-1];
    }
    stack_arr[0]=data;
    return;
}
int pop(){
     int val=stack_arr[0]; // top most element 
     for(int i=0;i<first;i++){
        stack_arr[i]=stack_arr[i+1];
     }
     first--;
     return val;
}

void print(){
    if(first==-1){
        printf("Stack is Underflow !!");
        return;
    }
    printf("Stack Element :\n");
    for(int i=0;i<=first;i++){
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

