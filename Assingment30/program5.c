#include<stdlib.h>
#include<stdio.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : product
//          Input         : Integer array and its length
//          Output        : Integer
//          Description   : Calculates and returns the product of all odd
//                          elements present in the array.
//                          Returns 1 if no odd elements are present.
//          Date          : 09/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

int product(int Arr[],int iLength)
{
    int iCnt = 0;
    int iProd = 1;

    printf("Elements of array are : \n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 != 0)
        {
            iProd *= Arr[iCnt];
        }

    }

    return iProd;
}

/////////////////////////////////////////////////////////////////////////////////
//          Entry Point Of the application
/////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iSize = 0;
    int iCnt = 0;
    int iRet = 0;
    int *p = NULL;


    printf("Enter number of elements\n");
    scanf("%d",&iSize);



    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements\n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = product(p,iSize);

    printf("Product of all odd elements is : %d\n", iRet);

    free(p);
    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////
//      Test the program
//
//      Tested test Cases
//--------------------------------------------------------------------------------
//      Input 1                         Output
//--------------------------------------------------------------------------------
//      5 : 1 2 3 4 5                  15
//      5 : 2 4 6 8 10                 1
//      4 : 3 5 7 9                    945
//      6 : -1 -3 2 4 5 7              105
//      3 : 0 0 0                      1
//////////////////////////////////////////////////////////////////////////////////