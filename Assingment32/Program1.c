/*
input : Write a recursive program whiach display below pattern

output :  *   *   *   *   *

*/

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int icnt =1;

    if( icnt <= 5)
    {
        printf("*\t");
        icnt++;
        Display();
    }
}

int main()
{

    Display(5);

    return EXIT_SUCCESS;
}
