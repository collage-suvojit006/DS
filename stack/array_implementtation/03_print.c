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
void print(){
    for(int i=0;i<=top;i++){
        printf("|%d| ",stack_arr[i]);
    }
    printf("\n");
}
int main(){
    push(12);
    push(14);
    push(52);
    push(30);
    push(80);
    print();
    int data= pop();
    printf("%d\n",data);
    print();
    return 0;
}