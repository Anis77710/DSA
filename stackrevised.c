#include<stdio.h>
#include<stdlib.h>
#define MAX 10

struct stack {
    int items[MAX];
    int tos;
};

int isFull(struct stack *s) {
    return s->tos == MAX - 1;
}

int isEmpty(struct stack *s) {
    return s->tos == -1;
}

void push(struct stack *s) {
    int num;
    if (isFull(s)) {
        printf("Stack is full! Cannot push.\n");
    } else {
        printf("Enter a number: ");
        scanf("%d", &num);
        s->tos++;                     // move top to next position
        s->items[s->tos] = num;       // store number
        printf("Pushed %d into stack.\n", num);
    }
}

void pop(struct stack *s) {
    if (isEmpty(s)) {
        printf("Stack is empty! Cannot pop.\n");
    } else {
        int num = s->items[s->tos];   // store top value
        s->tos--;                     // decrease top index
        printf("%d was popped from the stack.\n", num);
    }
}

void display(struct stack *s) {
    if (isEmpty(s)) {
        printf("Stack is empty.\n");
    } else {
        printf("Stack elements:\n");
        for (int i = s->tos; i >= 0; i--) {
            printf("%d\n", s->items[i]);
        }
    }
}

int main() {
    struct stack mystack;
    char choice;

    mystack.tos = -1; 
    do {
        system("CLS");  
        printf("Select an option:\n");
        printf("1. Push\n2. Pop\n3. Display\n4. Exit\n");
        
        fflush(stdin);
        choice = getchar();

        switch (choice) {
            case '1':
                push(&mystack);
                break;

            case '2':
                pop(&mystack);
                break;

            case '3':
                display(&mystack);
                break;

            case '4':
                return 0;

            default:
                printf("Invalid choice!\n");
        }

        getchar(); 

    } while (1);

    return 0;
}
