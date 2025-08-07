# include<stdio.h>
# include<stdlib.h>
# define max 10

int queue_arr[max];
int font=-1,rear=-1;
void enqueue(int data){
    if(rear==max-1){
        printf("Queue is Overflow!!\n");
        exit(1);
    }
    else{
         if(font==-1){
            font=0;
         }
         rear++;
         queue_arr[rear]=data;
    }
}
int dequeue(){
    if(font==-1 || font>rear){
        printf("Queue is UnderFlow !!\n");
        return -1;
    }
    int val= queue_arr[font];
    font++;
    if(font> rear){
         font=-1;
         rear=-1;   // reset the queue if it become empty
    }
    return val;
}
int peek(){
    return queue_arr[rear];
}
void print(){
    if(font==-1 || font>rear){
        printf("Queue is Underflow !!\n");
        return;
    }
   printf("All Element of Queue :");
    for(int i=font;i<rear;i++){
        printf("%d ",queue_arr[i]);
    }
    printf("\n");
}

int main(){
    int choice,data;
    while(1){
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Print\n");
        printf("4. Top most element\n");
        printf("5. Quit\n");

        printf("Enter Your choice :");
        scanf("%d",&choice);

        switch(choice){
            case 1:
                 printf("Enter element for Enqueue Operation :");
                 scanf("%d",&data);
                 enqueue(data);
                 break;
            case 2:
                  data=dequeue();
                  printf("Deleted Element : %d\n",data);
                  break;
            case 3:
                    print();
                    break;
            case 4:
                   data= peek();
                   printf("The top Most element : %d\n",data);
                   break;
            case 5:
                   exit(0);       
            default:
                 printf("Wrong Choice !!\n");              
                  
                             
        }
          
    }
    return 0;
}