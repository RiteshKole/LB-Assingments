/*
input : Write a recursive program whiach display below pattern

output :  5  4   3   2   1

*/
#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int icnt = 5;

    if(icnt >= 1)
    {
        printf("%d\t",icnt);
        icnt--;
        Display();
    }
}

int main()
{

    Display(5);

    return EXIT_SUCCESS;
}
