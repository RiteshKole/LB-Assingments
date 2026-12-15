/*
    Write a recursive program which accepts a number
    from user and returns the smallest digit.

    Input  : 87983
    Output : 3
*/

#include<stdio.h>
#include<stdlib.h>

int Min(int iNo)
{
    int iDigit = 0;
    int iMin = 0;

    if(iNo < 10)
    {
        return iNo;
    }

    iDigit = iNo % 10;

    iMin = Min(iNo / 10);

    if(iDigit < iMin)
    {
        return iDigit;
    }
    else
    {
        return iMin;
    }
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = Min(iValue);

    printf("Smallest digit is : %d\n",iRet);

    return 0;
}