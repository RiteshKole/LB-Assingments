/*
    Q) Write a recursive program that accept number from user and return its summestion of digits

    input :  879

    output : 24
*/

#include<stdio.h>
#include<stdlib.h>

int SumDigit(int iNo)
{
    static int isum = 0;

    if(iNo != 0)
    {
        isum = isum + (iNo % 10);       

        iNo = iNo / 10 ;

        SumDigit(iNo);
    }

    return isum;
}


int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    iRet = SumDigit(iValue);

    printf("Summestion of digits are :%d\n",iRet);

    return EXIT_SUCCESS;
}