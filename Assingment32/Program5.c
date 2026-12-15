/*
input : Write a recursive program whiach display below pattern

output :  a   b   c   d   e   f

*/
#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static char ch = 'a';

    if(ch <= 'f')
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
