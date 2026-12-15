/*
    Q) Write a recursive program which accept number from user and display factorial

    input :  5

    output : 120
*/

#include<stdio.h>
#include<stdlib.h>

int Factorial(int iNo)
{
    int iFact = 0;

    if(iNo > 0)
    {
        iFact = iNo * Factorial(iNo - 1);
    }
    else
    {
        return 1;
    }

    return iFact;
}

int main()
{   
    int iValue =0, iRet =0;

    printf("Enter a number :\n");
    scanf("%d",&iValue);

    iRet = Factorial(iValue);

    printf("Factorial of number is : %d\n",iRet);

    return EXIT_SUCCESS;
}