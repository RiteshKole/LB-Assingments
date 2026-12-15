/*
input : Write a recursive program whiach display below pattern

output :  1  2   3   4   5

*/
#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int icnt =1;

    if(icnt <= 5)
    {
        printf("%d\t",icnt);
        icnt++;
        Display();
    }
}

int main()
{

    Display(5);

    return EXIT_SUCCESS;
}
