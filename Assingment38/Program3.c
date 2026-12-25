/*
   Q) Write a program which Display product of all digits of all elements from link list
      dont consider 0
    
    input link list : |11|->|20|->|32|->|41|

    output : 1  2  6  4
*/

#include <stdio.h>
#include <stdlib.h>

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = malloc(sizeof(NODE));

    newn->Data = no;
    newn->Next = *Head;
    *Head = newn;
}

void DisplayProduct(PNODE Head)
{
    int no, digit, product;

    while (Head != NULL)
    {
        no = abs(Head->Data);
        product = 1;

        while (no != 0)
        {
            digit = no % 10;

            if (digit != 0)
            {
                product = product * digit;
            }

            no = no / 10;
        }

        printf("%d ", product);

        Head = Head->Next;
    }
}


int main()
{
    PNODE First = NULL;

   InsertFirst(&First,41);
   InsertFirst(&First,32);
   InsertFirst(&First,20);
   InsertFirst(&First,11);

    printf("Elements of linked list are:\n");
    Display(First);

    printf("Product of digits:\n");
    DisplayProduct(First);  


    return 0;
}