/*
    Q) Write a recursive program that accept number from user and Display below pattern

    input :  5

    output : 5   *   4   *   3   *   2   *   1
*/

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    if(iNo >= 1)
    {
        printf("%d\t",iNo);

        if(iNo > 1)
        {
            printf("*\t");
        }

        Display(iNo - 1);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}