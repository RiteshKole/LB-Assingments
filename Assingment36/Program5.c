/*
   Q) Write a program which return Smallest number of link list 
    
    input link list : |70|->|20|->|50|->|40|

    output : 20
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

int Minimum(PNODE first)
{
    int iMin = 0;

    if(first == NULL)
    {
        return -1;
    }

    iMin = first->data;

    while(first != NULL)
    {
        if(first->data < iMin)
        {
            iMin = first->data;
        }

        first = first->next;
    }

    return iMin;
    
}


int main()
{

    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,40);
    InsertFirst(&head,50);
    InsertFirst(&head,20);
    InsertFirst(&head,70);

    Display(head);
    
    iRet = Minimum(head);
    printf("minimum element is :%d\n",iRet);

    
    return EXIT_SUCCESS;
}