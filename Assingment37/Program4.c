/*
   Q) Write a program which return Second smallest  elements in link list
    
    input link list : |11|->|28|->|14|->|41|->|51|

    output : 14
*/

#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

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

void InsertFirst(PPNODE first, int iNo)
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
        printf("| %d |->", first->data);
        first = first->next;
    }

    printf("NULL\n");
}

int SecondSmallest(PNODE first)
{
    int iSmall = 0;
    int iSecondSmall = 0;

    iSmall = INT_MAX;
    iSecondSmall = INT_MAX;

    while(first != NULL)
    {
        if(first->data < iSmall)
        {
            iSecondSmall = iSmall;
            iSmall = first->data;
        }
        else if(first->data < iSecondSmall && first->data != iSmall)
        {
            iSecondSmall = first->data;
        }

        first = first->next;
    }

    if(iSecondSmall == INT_MAX)
    {
        return -1;
    }

    return iSecondSmall;
}


int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,51);
    InsertFirst(&head, 41);
    InsertFirst(&head, 14);
    InsertFirst(&head, 28);
    InsertFirst(&head, 11);

    printf("Elements of linked list are:\n");
    Display(head);

    iRet = SecondSmallest(head);
    printf("Second smallest elemnts is :%d",iRet);

   
    return EXIT_SUCCESS;
}
