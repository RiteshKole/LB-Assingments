/*
    Write a recursive program which accepts a number from user and returns the reverse number.

    Input  : 523
    Output : 325
*/

#include<stdio.h>
#include<stdlib.h>

int ReverseHelper(int iNo, int iRev)
{
    int iDigit = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;

        iRev = (iRev * 10) + iDigit;

        return ReverseHelper(iNo / 10, iRev);
    }

    return iRev;
}

int Reverse(int iNo)
{
    return ReverseHelper(iNo, 0);
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);

    printf("Reverse number is : %d\n",iRet);

    return 0;
}