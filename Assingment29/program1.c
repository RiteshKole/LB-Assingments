#include<stdlib.h>
#include<stdio.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : iCountEven
//          Input         : Integer array and its length
//          Output        : Integer (count of even elements)
//          Description   : It counts the number of even elements present
//                          in the given array and returns the count.
//          Date          : 09/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

int iCountEven(int Arr[],int iLength)
{
    int iCnt = 0;
    int iEvenCount = 0;

    printf("Elements of array are : \n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            iEvenCount++;
        }
    }

    return iEvenCount;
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

    iRet = iCountEven(p,iSize);
    printf("Count of even elements is : %d\n",iRet);

    free(p);
    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////
//      Test the program
//
//      Tested test Cases
//--------------------------------------------------------------------------------
//      Input 1       Input 2                 Output
//--------------------------------------------------------------------------------
//      5             1 2 3 4 5               Count of even elements is : 2
//      6             2 4 6 8 10 12           Count of even elements is : 6
//      4             1 3 5 7                 Count of even elements is : 0
//      5             0 -2 -4 3 5             Count of even elements is : 3
//      3             0 0 0                   Count of even elements is : 3
//////////////////////////////////////////////////////////////////////////////////