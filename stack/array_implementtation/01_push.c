# include<stdio.h>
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
int main(){
    push(12);
    push(14);
    printf("%d",stack_arr[top]);
    return 0;
}

