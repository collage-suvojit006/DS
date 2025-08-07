# include<stdio.h>
# include<stdlib.h>
struct node {
    int data;
    struct node *next;
}*font=NULL,*rear=NULL; 

void enqueue(int data){
    struct node *newp=malloc(sizeof(struct node));
    if(newp== NULL){
        printf("Memory allcoation is fail !!");
    }
   
     newp->data=data;
     newp->next=NULL;

    if(font==NULL){
           font=newp;
            rear=newp;
         }
         else{
           rear->next=newp;
           rear=newp;
         }
       
} 

int dequeue(){
   if(font==NULL){
    printf("Queue is Empty !!\n");
    return -1;
   }
   struct node *ptr=font;
   int val=ptr->data;
   font=font->next;
   if(font==NULL){
    rear=NULL;  //reset rear if queue become empty
   }
   free(ptr);
   ptr=NULL;
   return val;
}   
void print(){
    if(font==NULL){
        printf("Queue is empty !!");
        return;
    }
    struct node *ptr=font;
    printf("All the element of queue:");
    while(ptr != NULL){
        printf("%d ",ptr->data);
        ptr=ptr->next;
    }
    printf("\n");
    return;
}
int peek(){
      if(font==NULL){
        printf("Queue is empty !!");
        return-1;
    }
    return font->data;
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
                  if(data != 1){
                  printf("Deleted Element : %d\n",data);
                  } 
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