/*
    Q) Write a recursive program which accept number from user and return its product of its digits

    input :  523

    output : 30
*/

#include<stdio.h>
#include<stdlib.h>

int Product(int iNo)
{
    static int iMult = 1;

    if(iNo != 0)
    {
        iMult = iMult * (iNo % 10);

        iNo = iNo / 10;

        Product(iNo);
    }

    return iMult;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = Product(iValue);

    printf("Product of digits is : %d\n",iRet);

    return 0;
}