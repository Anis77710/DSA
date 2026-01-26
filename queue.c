//Array implementatio of queue: linear queue (version 2);
#include<stdio.h>
#include<stdlib.h>
#define MAX 10
#define True 1
#define False 0
struct queue
{
    int front;
    int rear;
    int items[MAX];
};

int isEmpty(struct queue *q){

}

int isFull(struct queue *q){
    if (q-> rear== MAX )
    {
        
        return True;
    }
    else{
        return False;
    }
    
}

void enqueue(struct queue *q){
    int num;
    if(q->rear == MAX-1)
        printf("queue is full");

        else
        printf("Enter a number: ");
        scanf("%d",&num); 
        q->items[++q-> rear]= num;
        printf("%d addes successfully", num);
}

void dequeue(struct queue *q){
    if (isEmpty(q))
    {
        printf("Queus is empty");

    }
    else{
        printf("%d was removed from the queue", q->items[q->front++]);
    }
    
}
void display(struct queue q){
    if (isEmpty(&q))    
    {
        printf("Queue is empty");

    }
    else{
        printf("Queue contains:");
        for (int i = q.front; i<q.rear i++)
        {
            printf("%d ", q.items[i]);
        }
        
    }
    
}


int main()
{
struct queue q;
char choice;
q.front=0;
q.rear=-1;
do
{
    system("CLS");
    printf("Select an option:\n Enqueue \n2.Dequeue \n3.Display\n4.Exit\n");
    fflush(stdin);
    choice = getchar();
    switch (choice)
    {
    case '1':
        enqueue(&q);
        break;
    case '2':
        dequeue(&q);
        break;
    case '3':
        display(&q);
        break;
    case '4':
        return 0;
    }
} while (True);

return 0;
}