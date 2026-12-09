#include<stdlib.h>
#include<stdio.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Frequency
//          Input         : Integer array and its length
//          Output        : Integer (difference between even and odd element counts)
//          Description   : It counts the even and odd elements present in the
//                          given array and returns the difference between
//                          the even element count and odd element count.
//          Date          : 09/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

int Frequency(int Arr[],int iLength)
{
    int iCnt = 0;
    int iEvenCount = 0;
    int iOddCount = 0;

    printf("Elements of array are : \n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            iEvenCount++;
        }
        else
        {
            iOddCount++;
        }
    }


    return (iEvenCount-iOddCount);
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

    iRet = Frequency(p,iSize);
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
//      5             1 2 3 4 5               Count of even elements is : -1
//      6             2 4 6 8 10 12           Count of even elements is : 6
//      4             1 3 5 7                 Count of even elements is : -4
//      5             0 -2 -4 3 5             Count of even elements is : 1
//      3             0 0 0                   Count of even elements is : 3
//////////////////////////////////////////////////////////////////////////////////