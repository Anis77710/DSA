#include<stdio.h>
#include<stdlib.h>
#define MAX 10
#define TRUE 1
#define False 0

struct stack
{
    int items[MAX];
    int tos;
};

int isFull(struct stack*s){
    return s->tos == MAX-1;
    // if(s->tos==MAX-1);
    // return 1;
    // else
    // return 0;
}

int isEmpty(struct stack *s){
    return s-> tos == -1;
    // if(s->tos == -1)
    //     return 1;
    // else
    //    return 0;
    
}

void push(struct stack *s){
    if(isFull(s))
    printf("stack is full, you cannot add more items into the stack");
    else
    printf("enter a number:");
    scanf("%d", &num);
    s->tos++ ;//increment tos by 1 so that point to the next empty spot
    s->items[s->tos]= num; // put yur number into the position of tos
}


void pop(struct stack *s){
    if(isEmpty(s));
printf("stack is empty, you cannot remove an item from an empty stack");
else
printf("%d was popped from the stack", s->items[s->]);
}
void display(struct stack *s){
    if(isEmpty(&s))
    printf("stack is empty");
    else
    for (int i = 0; i < s; i++)
    scanf("%d\n", &s->items);
    
    
}

int main()
{
struct stack mystack;
char choice;
mystack.tos=-1;
do
{
    system("CLS");
    printf("Select an option: \n1.push \n2.pop \n3.List \n4.Exist");
    fflush(stdin);
    choice=getchar();
    switch(choice){
        case 1:
        push(&mystack);
        break;

        case 2:
        pop(&mystack);
        break;

        case 3:
        display(&mystack);
        break;

        case 4:
        return 0;
    }
    getchar();
} while (1);

return 0;
}