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

void InsertLast(PPNODE Head, int no)
{
    PNODE newn = malloc(sizeof(NODE));
    PNODE temp = *Head;

    newn->Data = no;
    newn->Next = NULL;

    if (*Head == NULL)
        *Head = newn;
    else
    {
        while (temp->Next != NULL)
            temp = temp->Next;

        temp->Next = newn;
    }
}

void DisplaySmall(PNODE Head)
{
    int no, digit, min;

    while (Head != NULL)
    {
        no = abs(Head->Data);
        min = 9;

        while (no != 0)
        {
            digit = no % 10;

            if (digit < min)
            {
                min = digit;
            }

            no = no / 10;
        }

        printf("%d ", min);

        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertLast(&First, 11);
    InsertLast(&First, 250);
    InsertLast(&First, 532);
    InsertLast(&First, 415);

    printf("Smallest digits:\n");

    DisplaySmall(First);

    return 0;
}