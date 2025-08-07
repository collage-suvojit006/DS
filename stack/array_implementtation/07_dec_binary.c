# include<stdio.h>
# include<stdlib.h>
# define Max 100

int stack_arr[Max];   // gobal variable
int top=-1;
void push(int data){
    if(top==Max-1){
        printf("Stack is overflow !!");
        return;
    }
    top++;
    stack_arr[top]=data;
    return;
}
int pop(){
    if(top==-1){
        printf("stack is Underflow !!");
        exit(1);
    }
    int val=stack_arr[top];
    top--;
    return val;
}
void dec_bin(int n){
    while(n != 0){
        push(n%2);  // push all the remainder onto stack
        n=n/2;
    }
    printf("Binary number :");
    while(top!=-1){
        printf("%d ",pop());  // print the reverse remainder 
    }
}
int main(){
   int dec;
   printf("Enter the decimal Number :");
   scanf("%d",&dec);
   dec_bin(dec);
    return 0;
}

