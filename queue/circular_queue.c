# include<stdio.h>
# include<stdlib.h>
# define size 5
int cricular_queue[size];
int font=-1, rear=-1;

void enqueue(int data){
    if((rear+1)%size == font){
        printf("Queue is Full !!\n");
    }
    else{
        if(font ==-1) font=0;
        rear=(rear+1)%size;
        cricular_queue[rear]=data;
        printf("Inserted : %d\n",data);
    }
}

int dequeue(){
    int val;
    if(font==-1){
        printf("Queue is Empty !\n");
        exit(1);
    }
    else{
        val=cricular_queue[font];
         if(font==rear){
             font=-1;
             rear=-1;
         } 
         else{
                font=(font+1)%size;
         }  
       }
      return val;
}

void print(){
    if(font==-1){
        printf("Queue is Empty!\n");
    }
    else{
          printf("Queue Element :");
          int i=font;
          while(1){
             printf("%d ",cricular_queue[i]);
             if(i==rear) break;
             i=(i+1)%size;
          }
          printf("\n");
    }
}
int main(){
    int choice,data;
    while(1){
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Print\n");
        printf("4. Quit\n");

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
                  if(data != -1){
                  printf("Deleted Element : %d\n",data);
                  }
                  break;
            case 3:
                    print();
                    break;
           
            case 4:
                   exit(0);       
            default:
                 printf("Wrong Choice !!\n");              
                  
                             
        }
          
    }
    return 0;
}