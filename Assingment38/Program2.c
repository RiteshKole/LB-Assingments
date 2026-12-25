/*
   Q) Write a program which reverse all elements of singly link list
    
    input link list : |11|->|28|->|17|->|414|->|6|->|89|

    output : 11  6   414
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

void DisplayPalindrome(PNODE Head)
{
    int no, temp, rev;

    while (Head != NULL)
    {
        no = Head->Data;
        temp = no;
        rev = 0;

        if (no >= 0)
        {
            while (temp != 0)
            {
                rev = rev * 10 + temp % 10;
                temp = temp / 10;
            }

            if (rev == no)
            {
                printf("%d ", no);
            }
        }

        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 414);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    printf("Palindrome Elements:\n");
    DisplayPalindrome(First);

    return 0;
}