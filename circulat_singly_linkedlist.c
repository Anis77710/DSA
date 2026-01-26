//Implement the circular singly linked list.
#include<stdio.h>
#include<stdlib.h>
struct myNode
{
    int data;
    struct myNode*next;
};
typedef struct myNode node;
node* header=NULL;//empty list declared
node* getNode(int data){
    node*ptr=(node*)malloc(sizeof(node));
    if(ptr==NULL)
    {
        printf("Memory allocation failed. Program will terminate now.");
        exit(0);
    }
    ptr->data=data;
    ptr->next=NULL;
    return ptr;
}
void insertAtFront(){
    int n;
    node*ptrNew;
    printf("Enter a number: ");
    scanf("%d",&n);
    ptrNew=getNode(n);
    if(header==NULL)
    {
        header=ptrNew;
        header->next=header;//point to itself as the list contains only item.
    }
    else{
        ptrNew->next=header->next;//new node points to previous first node
        header->next=ptrNew;//new node becomes first node
    }
    printf("%d was inserted at the front.",n);
}
void insertAtEnd(){
    int n;
    node*ptrNew;
    printf("Enter a number: ");
    scanf("%d",&n);
    ptrNew=getNode(n);
    if(header==NULL)
    {
        header=ptrNew;
        header->next=header;//point to itself as the list contains only item.
    }
    else{
        ptrNew->next=header->next;//new node points to previous first node
        header->next=ptrNew;//new node becomes first node
        header=header->next;//make newly inserted node as the last node by advancing header by one position
    }
    printf("%d was inserted at the end.",n);
}
void insertAfter(){
    int n,key;
    node*ptr,*ptrNew;
    if(header==NULL)
        printf("List is empty.");
    else{
        printf("Enter a number after which you want to insert new number: ");
        scanf("%d",&key);
        ptr=header->next;
        do{
            if(ptr->data==key)//if node found
            {
                printf("Enter new number you want to insert: ");
                scanf("%d",&n);
                ptrNew=getNode(n);
                ptrNew->next=ptr->next;
                ptr->next=ptrNew;
                if(ptr==header)//if we were inserting after last node then make the new node as last node
                   header=header->next;
                printf("%d was inserted after %d.",n,key);
                return;
            }
            ptr=ptr->next;//advance to next node
        }while(ptr!=header->next);//repeat until we reach to last node
        printf("%d does not exist in the list.",key);
    }
}
void insertBefore(){
    int n,key;
    node*ptr,*ptrNew,*ptrBack;
    if(header==NULL)
        printf("List is empty.");
    else{
        printf("Enter a number before which you want to insert new number: ");
        scanf("%d",&key);
        ptrBack=header;
        ptr=header->next;
        do{
            if(ptr->data==key)//if node found
            {
                printf("Enter new number you want to insert: ");
                scanf("%d",&n);
                ptrNew=getNode(n);
                ptrNew->next=ptr;
                ptrBack->next=ptrNew;
                printf("%d was inserted before %d.",n,key);
                return;
            }
            ptrBack=ptr;
            ptr=ptr->next;//advance to next node
        }while(ptr!=header->next);//repeat until we reach to last node
        printf("%d does not exist in the list.",key);
    }
}
void removeFromFront(){
    node*ptr;
    if(header==NULL)
       printf("List is empty.");
    else{
        ptr=header->next;
        if(header==header->next)
            header=NULL;
        else
            header->next=ptr->next;//now header->next points to second node because first is going to be away
        printf("%d was removed from front.",ptr->data);
        free(ptr);
    }
}
void removeFromEnd(){
    node*ptr,*temp;
    if(header==NULL)
       printf("List is empty.");
    else
    {
        temp=header;
        if(header==header->next)//if only one node then simply remove it
            header=NULL;
        else
        {
            ptr=header;
            while(ptr->next!=header)//move to second last node
            ptr=ptr->next;
            ptr->next=header->next;//second last node points to first node bypassing the last node            
            header=ptr;//make second last as the last node after removing last node.
        }
        printf("%d was removed from end.",temp->data);
        free(temp);
    }
    
}
void removeAny(){
    int key;
    node*ptr,*ptrBack;
    if(header==NULL)
       printf("List is empty.");
    else{
        printf("Enter a number you want to remove: ");
        scanf("%d",&key);
        ptrBack=header;
        ptr=header->next;
        do{
            if(ptr->data==key){//found and remove it.
                if(ptrBack==ptr)//only the node then 
                   header=NULL;
                else{
                    ptrBack->next=ptr->next;
                    if(ptr==header)
                        header=ptrBack;
                }                
                free(ptr);
                printf("%d was removed from the list.",key);
                return;
            }
            ptrBack=ptr;
            ptr=ptr->next;
        }while(ptr!=header->next);
        printf("%d does not exist in the list.",key);
    }
}
void display(){
    node*ptr;
    if(header==NULL)
       printf("List is empty.");
    else{
        printf("List contains: ");
        ptr=header->next;
        do{
            printf("%d  ",ptr->data);
            ptr=ptr->next;
        }while(ptr!=header->next);
    }
}
int main(){
    char choice;
    do{
        system("CLS");
        printf("Select your option: \n1. Insert at front.\n2. Insert at End\n3. Insert after");
        printf("\n4. Insert before\n5. Remove from front\n6. Remove from end\n7. Remove any.");
        printf("\n8. Display\n9. Exit program");
        fflush(stdin);
        choice=getchar();
        switch(choice){
            case '1':  insertAtFront();    break;
            case '2':  insertAtEnd();      break;
            case '3':  insertAfter();      break;
            case '4':  insertBefore();     break;
            case '5':  removeFromFront();  break;
            case '6':  removeFromEnd();    break;
            case '7':  removeAny();        break;
            case '8':  display();          break;
            case '9': printf("Good bye."); return 0;
            default:  printf("Invalid choice. Please, try again with correct option.");
        }
        fflush(stdin);
        getchar();
    }while(1);
}