#include<stdio.h>
#include<string.h>
#define MAX 20
#define TRUE 1
#define FALSE 0

typedef struct 
{
    float items[MAX];
    int tos;
}stack;
int isEmpty(stack s){
    return s.tos==-1;
}
int isFull(stack s){
    return s.tos==MAX-1;
}

void push(stack *s, float ch){
    s->items[++s->tos]=ch;
}

float pop(stack *s){
return s->items[s->tos--];
}

int main()
{
stack s;
char exp[MAX];
int i;
float opnd1, opnd2,value ;
s.tos=-1;
printf("enter a valid positive expression");
gets(exp);
for ( i = 0; i <= strlen(exp); i++)
{

   if (isdigit(exp[i]))
   {
    push(&s,exp[i]-48);
   }
   else{
        opnd2 = pop(&s)-48;
        opnd1 = pop(&s)-48;
        switch (exp[i])
        {
        case '+':
            value=opnd1+opnd2;
            break;

        case '-':
        value=opnd1-opnd2;
        break;

        case '*':
        value=opnd1*opnd2;
        break;

        case '/':
        value=opnd1/opnd2;
        break;

        case '%':
        value=(int)opnd1% (int)opnd2;
        break;
        
        
        }
        push(&s, value);
}
    
}
printf("Final value of expression: %d", pop(&s));

return 0;
}