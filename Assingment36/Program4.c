/*
   Q) Write a program which return largest number of link list 
    
    input link list : |10|->|20|->|30|->|40|

    output : 40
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

int Maximum(PNODE first)
{
    while(first != NULL)
    {
       int iMax =0;

       if(first == NULL)
       {
            return -1;
       }

       while(first != NULL)
       {
            if(first->data > iMax)
            {
                iMax = first->data;
            }

            first = first->next;
       }

       return iMax;
    }
}


int main()
{

    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,40);
    InsertFirst(&head,30);
    InsertFirst(&head,20);
    InsertFirst(&head,10);

    Display(head);
    
    iRet = Maximum(head);
    printf("maximum element is :%d\n",iRet);

    
    return EXIT_SUCCESS;
}