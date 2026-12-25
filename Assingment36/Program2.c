/*
   Q) Write a program which search last occurnce of particluar element from singly linear link list 
    function should return position at which element is found

    input link list : |10|->|20|->|30|->|40|->|50|->|30|->|70|
    input element : 30
    output : 6
*/

#include<stdio.h>
#include<stdlib.h>


#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int data;
    struct node *next;

};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE first,int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;


    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        *first = newn;
    }
}

void Display(PNODE first)
{
    
    while(first != NULL)
    {
        printf("| %d |->",first->data);
        first = first->next;
    }

    printf("NULL\n");
    
}

int  SearchLastOcc(PNODE first, int iNo)
{
    int iPos = 1;
    int iLastPos = 0;

    while(first != NULL)
    {
        if(first->data == iNo)
        {
            iLastPos = iPos;
        }

        iPos++;
        first = first->next;
    }

    if(iLastPos != 0)
    {
        printf("Last occurrence found at position: %d\n",iLastPos);
        return 1;
    }

    return 0;
}

int main()
{

    PNODE head = NULL;
    int iValue = 0;
    int iRet = 0;


    InsertFirst(&head,70);
    InsertFirst(&head,30);
    InsertFirst(&head,50);
    InsertFirst(&head,40);
    InsertFirst(&head,30);
    InsertFirst(&head,20);
    InsertFirst(&head,10);

    Display(head);
    
    printf("Enter element to search: ");
    scanf("%d",&iValue);

    iRet = SearchLastOcc(head, iValue);

    if(iRet == 1)
    {
        printf("Element is present\n");
    }
    else
    {
        printf("Element is not present\n");
    }

    return EXIT_SUCCESS;
}