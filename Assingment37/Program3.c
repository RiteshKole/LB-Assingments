/*
   Q) Write a program which return addition of all even elements in link list
    
    input link list : |11|->|28|->|14|->|41|-

    output : 28 + 14  = 42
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

int DisplaySumEven(PNODE first)
{
    int iSum = 0;

    while(first != NULL)
    {
        if(first->data % 2 == 0)
        {
            iSum = iSum + first->data;
        }

        first = first->next;
    }

    return iSum;

}


int main()
{
    PNODE head = NULL;
    int iRet = 0;

   
    InsertFirst(&head, 41);
    InsertFirst(&head, 14);
    InsertFirst(&head, 28);
    InsertFirst(&head, 11);

    printf("Elements of linked list are:\n");
    Display(head);

    iRet = DisplaySumEven(head);
    printf("Addition of even elemnts are :%d",iRet);

   
    return EXIT_SUCCESS;
}
