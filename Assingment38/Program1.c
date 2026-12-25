/*
   Q) Write a program which reverse all elements of singly link list
    
    input link list : |11|->|28|->|17|->|23|

    output : |11|->|82|->|71|->|32|
*/

#include<stdio.h>
#include<stdlib.h>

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
        printf("|%d|->", first->data);
        first = first->next;
    }

    printf("NULL\n");
}

void Reverse(PNODE first)
{
    int iNo = 0;
    int iRev = 0;

    while(first != NULL)
    {
        iNo = first->data;
        iRev = 0;

        while(iNo != 0)
        {
            iRev = (iRev * 10) + (iNo % 10);
            iNo = iNo / 10;
        }

        first->data = iRev;

        first = first->next;
    }
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 89);
    InsertFirst(&head, 6);
    InsertFirst(&head, 41);
    InsertFirst(&head, 17);
    InsertFirst(&head, 28);
    InsertFirst(&head, 11);

    printf("Linked list before reverse:\n");
    Display(head);

    Reverse(head);

    printf("Linked list after reverse:\n");
    Display(head);

    return EXIT_SUCCESS;
}