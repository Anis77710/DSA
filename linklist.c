#include<stdio.h>
#include<stdlib.h>
#define NULL 0

struct node
{
    int data;
    struct node * next; //self referencial structure
};


int main()
{
    char choice;
    struct node * header=NULL ; //Header is the external pointer
    struct node * getNode(int(data)){
        struct node * ptr(struct node*)malloc(sizeof(struct node));
    }
    do
    {
        system("CLS");
        printf("Select you choice:");
        printf("\n1. Insert at front\n2. Insert at End\n3. Insert Before\n4. Insert after");
        printf("\n5. Remove front\n6. Remove from End\n7. Remove any\n8. Display \n9. Exit\n");
        fflush(stdin);
        choice=getchar();
        switch (choice)
        {
        case '1': break;
        case '2': break;
        case '3': break;
        case '4': break;
        case '5': break;
        case '5': break;
        case '5': break;
        case '5': break;
        
        default:
            break;
        }
    } while (1);
    
return 0;
}