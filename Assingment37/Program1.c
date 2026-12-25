/*
   Q) Write a program which Display all elemnts which are perfect from singly linear link list
    
    input link list : |11|->|28|->|17|->|41|->|89|

    output : 6  28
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

void DisplayPerfect(PNODE first)
{
    int icnt = 0;
    int iSum = 0;

    while(first != NULL)
    {
        iSum = 0;

        for(icnt = 1; icnt <= first->data / 2; icnt++)
        {
            if(first->data % icnt == 0)
            {
                iSum = iSum + icnt;
            }
        }

        if(iSum == first->data && first->data > 1)
        {
            printf("%d\t", first->data);
        }

        first = first->next;
    }
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 89);
    InsertFirst(&head, 41);
    InsertFirst(&head, 17);
    InsertFirst(&head, 28);
    InsertFirst(&head, 11);

    printf("Elements of linked list are:\n");
    Display(head);

    printf("\nPerfect numbers from linked list are: ");
    DisplayPerfect(head);

    return EXIT_SUCCESS;
}
