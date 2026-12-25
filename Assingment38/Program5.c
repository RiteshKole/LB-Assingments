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

void DisplayLarge(PNODE Head)
{
    int no, digit, max;

    while (Head != NULL)
    {
        no = abs(Head->Data);
        max = 0;

        while (no != 0)
        {
            digit = no % 10;

            if (digit > max)
            {
                max = digit;
            }

            no = no / 10;
        }

        printf("%d ", max);

        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertLast(&First, 11);
    InsertLast(&First, 250);
    InsertLast(&First, 532);
    InsertLast(&First, 419);

    printf("Largest digits:\n");

    DisplayLarge(First);

    return 0;
}