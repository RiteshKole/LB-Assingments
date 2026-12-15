/*
input : 5

output :  1    2    3    4     5

*/

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int icnt = 1;

    if(icnt <= iNo)
    {
        printf("%d\t",icnt);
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