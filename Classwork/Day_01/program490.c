#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;  
    struct node *next; 
}NODE, *PNODE, **PPNODE;


void InsertFirst(PPNODE first, int iNo)
{
    PNODE newN = NULL;   // create new node

    newN =(PNODE)malloc(sizeof(NODE)); // allocate memory for node

    newN ->data = iNo; // initialize node
    newN->next = NULL; // initialize next pointer

    if(*first == NULL)  // if linklist is empty
    {
        *first = newN;
    }
    else // if linkList contains atleast 1 node
    {
        newN ->next = *first;
        *first = newN;
    }

}

void InsertLast(PPNODE first, int iNo)
{
    PNODE newN = NULL;

    newN =(PNODE)malloc(sizeof(NODE));

    newN ->data = iNo;
    newN->next = NULL;

    if(*first == NULL)  // if linklist is empty
    {
        *first = newN;
    }
    else // if linkList contains atleast 1 node
    {

    }
}

void Display(PNODE first)
{
    // logic
}

int Count(PNODE first)
{
    //logic
    return 0;
}

int main()
{
    PNODE head = NULL; 
    int iRet = 0;
    
    InsertFirst(&head, 51); 
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);

    Display(head);

    iRet = Count(head); 
    printf("Number of nodes are : %d\n",iRet);

    InsertLast(&head, 101);
    InsertLast(&head, 111);
    InsertLast(&head, 121);

    Display(head);

    iRet = Count(head); 
    printf("Number of nodes are : %d\n",iRet);
    

    return EXIT_SUCCESS;
}