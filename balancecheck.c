#include<stdio.h>
#include<string.h>

#define TRUE 1
#define FALSE 0
#define MAX 100

struct stack {
    char items[MAX];
    int tos;
};

int isEmpty(struct stack *s){
    return s->tos == -1;
}

void push(struct stack *s, char ch){
    s->items[++(s->tos)] = ch;
}

char pop(struct stack *s){
    return s->items[(s->tos)--];
}

char peek(struct stack *s){
    return s->items[s->tos];
}

int main() {
    char exp[MAX], ch;
    struct stack s;
    s.tos = -1;       
    int valid = TRUE;

    printf("Enter your Expression: ");
    fgets(exp, MAX, stdin);  

    for (int i = 0; i < strlen(exp); i++) {

        // if opening bracket → push
        if (exp[i] == '(' || exp[i] == '{' || exp[i] == '[') {
            push(&s, exp[i]);
        }

        else if (exp[i] == ')' || exp[i] == '}' || exp[i] == ']') {

            if (isEmpty(&s)) {   
                valid = FALSE;
                break;
            }

            ch = pop(&s);

            if ((exp[i] == ')' && ch != '(') ||
                (exp[i] == '}' && ch != '{') ||
                (exp[i] == ']' && ch != '[')) {
                valid = FALSE;
                break;
            }
        }
    }

    if (!isEmpty(&s))
        valid = FALSE;

    if (valid)
        printf("Expression is balanced\n");
    else
        printf("Expression is not balanced\n");

    return 0;
}
