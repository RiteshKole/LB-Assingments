/*
   Q) Write a program which display digits of elements from link list
    
    input link list : |110|->|230|->|320|->|240|

    output : 2   5   5   6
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
        printf("| %d |->", first->data);
        first = first->next;
    }

    printf("NULL\n");
}

void DisplaySum(PNODE first)
{
    int iNo = 0;
    int iSum = 0;

    while(first != NULL)
    {
        iSum = 0;
        iNo = first->data;

        while(iNo != 0)
        {
            iSum = iSum + (iNo % 10);
            iNo = iNo / 10;
        }

        printf("%d\t", iSum);

        first = first->next;
    }
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 240);
    InsertFirst(&head, 320);
    InsertFirst(&head, 230);
    InsertFirst(&head, 110);

    printf("Elements of linked list are:\n");
    Display(head);

    printf("\n digits of each element:\n");
    DisplaySum(head);

    return EXIT_SUCCESS;
}