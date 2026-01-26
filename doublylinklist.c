// implement doubly linked list in C

#include<stdio.h>
#include<stdlib.h>
#define TRUE 1

struct node {
    int data;
    struct node* next; // -> self referential structure
    struct node* prev;
};

struct node * header = NULL; // global variable to hold the head of the list

struct node* getNode(int data) {
    struct node* ptrNew = (struct node*)malloc(sizeof(struct node));
    if (ptrNew == NULL) {
        printf("Memory allocation failed. Program cannot go ahead.");
        exit(0);
    }
    ptrNew->data = data;
    ptrNew->next = ptrNew->prev = NULL;
    return ptrNew;
}

void insertAtFront() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    struct node* ptrNew = getNode(n);
    if (header == NULL) {
        header = ptrNew;
    } else {
        ptrNew->next = header;
        header->prev = ptrNew;
        header = ptrNew;
    }
    printf("%d was inserted at the front.\n", n);
}

void display(){
    if(header == NULL) {
        printf("List is empty.");
    }
    else{
        printf("List contains:\n");
        for ( struct node* ptrThis = header; ptrThis!= NULL; ptrThis=ptrThis->next)
        printf("%d  ", ptrThis->data);
    }
}

int main(){
    do
    {
        system("clear");
        printf("Select an option:\n 1. Insert at front\n 2. Insert at end\n");
        printf(" 3.Insert after\n 4. Insert before\n 5. Remove from front\n");
        printf(" 6. Remove from end\n 7. Remove any\n 8. Display\n 9. Exit program\n");
        char choice;
        fflush(stdin);
        choice = getchar();
        switch (choice) {
            case '1':  break;
            case '2':  break;
            case '3':  break;
            case '4':  break;
            case '5':  break;
            case '6':  break;
            case '7':  break;
            case '8':  break;
            case '9': 
                printf("Good bye.\n");
                return 0;
            default:
                printf("Invalid option. Please try again.\n");
        }
    } while (TRUE);
    
}