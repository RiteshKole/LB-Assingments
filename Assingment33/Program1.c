/*
input : 5

output :  *   *   *   *   *

*/

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int icnt = 1;

    if(icnt <= iNo)
    {
        printf("*\t");
        icnt++;
        Display(iNo);
    }
}

int main()
{
    int ivalue = 0;

    printf("Enter number:\n");
    scanf("%d",&ivalue);

    Display(ivalue);

    return EXIT_SUCCESS;
}