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
void prime_fact(int n){
    int i=2;
    while(n!=1){
        while(n%i==0){
            push(i);
            n=n/i;
        }
        i++;
    }
    printf("all the prime factorial as a desaing order :");
    while(first!=-1){
        printf("%d ",pop());
    }
}
int main(){
    int number;
    printf("Entar a number :");
    scanf("%d",&number);
    prime_fact(number);
    return 0;
}
     