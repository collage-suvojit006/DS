# include<stdio.h>
# include<stdlib.h>
# define Max 5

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
        printf("Stack is undarflow !!");
        exit(1); 
    }
    int val=stack_arr[top];
    top--;
    return val;
}
int main(){
    push(12);
    push(14);
    int data = pop();
    printf("%d",data);
    return 0;
}