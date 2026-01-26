#include<stdio.h>
#include<stdlib.h>
#define MAX 10
struct priorityqueue {
    int items[MAX];
    int front;
    int rear;
};
int isFull(struct priorityqueue* pq) {
    return pq->rear == MAX - 1;
}
int isEmpty(struct priorityqueue* pq) {
    return pq->front == -1 || pq->front > pq->rear;
}
void enqueue(struct priorityqueue* pq, int value) {
    if (isFull(pq)) {
        printf("Priority Queue is full\n");
        return;
    }
    if (isEmpty(pq)) {
        pq->front = 0;
    }
    printf("Enter value to enqueue: ");
    scanf("%d", &value);
    pq->rear++;
    pq->items[pq->rear] = value;
    printf("Enqueued %d\n", value);
}

int getsmallestposition(struct priorityqueue* pq) {
    int p=0;
    for(int i=1;i<=pq->rear;i++){
        if(pq->items[i]<pq->items[p]){
            p=i;
        }
    }
    
}
void dequeue(struct priorityqueue* pq) {
    if (isEmpty(pq)) {
        printf("Priority Queue is empty\n");
        return;
    }
    int pos = getsmallestposition(pq);
    printf("Dequeued element: %d\n", pq->items[pos]);
    for (int i = pos; i < pq->rear; i++) {
        pq->items[i] = pq->items[i + 1];
    }
    pq->rear--;
    if (pq->rear < pq->front) {
        pq->front = -1;
        pq->rear = -1;
    }
}
void display(struct priorityqueue* pq) {
    if (isEmpty(pq)) {
        printf("Priority Queue is empty\n");
        return;
    }
    printf("Priority Queue elements: ");
    for (int i = pq->front; i <= pq->rear; i++) {
        printf("%d ", pq->items[i]);
    }
    printf("\n");
} 
int main () {
    struct priorityqueue* pq = (struct priorityqueue*)malloc(sizeof(struct priorityqueue));
    pq->front = -1;
    pq->rear = -1;
    int choice, value;
    while (1) {
        printf("1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                enqueue(pq, value);
                break;
            case 2:
                dequeue(pq);
                break;
            case 3:
                display(pq);
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}