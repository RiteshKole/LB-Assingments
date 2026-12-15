/*
input : Write a recursive program whiach display below pattern

output :  A  B  C   D   E   F

*/
#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static char ch = 'A';

    if(ch <= 'F')
    {
        printf("%c\t",ch);
        ch++;
        Display();
    }
}

int main()
{

    Display(5);

    return EXIT_SUCCESS;
}
