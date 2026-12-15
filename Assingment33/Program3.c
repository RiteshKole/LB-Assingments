/*
input : 5

output :  5    4    3    2    1

*/

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int icnt = 0;

    if(icnt < iNo)
    {
        printf("%d\t",iNo - icnt);
        icnt++;
        Display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    Display(iValue);

    return 0;
}