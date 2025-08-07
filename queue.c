# include<stdio.h>
# include<stdlib.h>
# define max 100

int queue_arr[max];
int front=-1;
int rear=-1;

int isempty(){
    if(front==-1 || front>rear) return 1;
    else return -1;
}
int isfull(){
    if(rear==max-1) return 1;
    else return -1;
}

void enqueue(int data){
    if(isfull()){
        printf("The Queue Is Full !!\n");
    }
    if(front==-1){
        front=1;
    }
    rear++;
    queue_arr[rear]=data;
    printf("EnQueue : %d \n",data);
}

int dnqueue(){
    if(isempty()){
        printf("The Queue is Empty !!\n");
        return -1;
    }
    int val=queue_arr[front];
    front++;
    if(front>rear){
        front=-1;
        rear=-1;
    }
    return val;
}

int peek(){
    if(isempty()){
        printf("The Queue is Empty !!\n");
        return -1;
    }
    return queue_arr[front];
}

void show(){
    if(isempty()){
        printf("The Queue is Empty !!");
    }
    printf("Queue Element : ");
    for(int i=front; i<=rear;i++){
        printf("%d ",queue_arr[i]);
    }
    printf("\n");
}

int main(){
    while(1){
        printf("1. enqueue \n");
        printf("2. dequeue \n");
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
                   printf("Enter data for Queue :");
                   scanf("%d",&data);
                   enqueue(data);
                   break;
            case 2:
                  data=dnqueue();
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
                  if(isempty()) printf("The Queue is Empty");
                  else printf("The Queue not empty !!");
                  break;

            case 6:
                   if(isfull()) printf("Queue is full !!");
                   else printf("Queue is  not full !!"); 
                   break;  

            case 7:
                   exit(0);  
            default:
                     printf("Wrong Choice !!\n");                                 

        } 
    }
    return 0;
}