#include<stdlib.h>
#include<stdio.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Difference
//          Input         : Integer array and its length
//          Output        : Integer (difference between sum of even and odd elements)
//          Description   : It calculates the sum of even and odd elements
//                          separately and returns the difference between
//                          the sum of even elements and the sum of odd elements.
//          Date          : 09/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

int Difference(int Arr[],int iLength)
{
    int iCnt = 0;
    int iEvenSum = 0;
    int iOddSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            iEvenSum = iEvenSum + Arr[iCnt];
        }
        else
        {
            iOddSum = iOddSum + Arr[iCnt];
        }
    }

    return (iEvenSum - iOddSum);
}

/////////////////////////////////////////////////////////////////////////////////
//          Entry Point Of the application
/////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iSize = 0;
    int iRet = 0;
    int iCnt = 0;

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

    iRet = Difference(p,iSize);

    printf("Difference between summation of even and odd elements is : %d\n",iRet);

    free(p);
    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////
//      Test the program
//
//      Tested test Cases
//--------------------------------------------------------------------------------
//      Input 1       Input 2             Output
//--------------------------------------------------------------------------------
//      5             1 2 3 4 5           Difference between summation of even
//                                        and odd elements is : -3
//      6             2 4 6 1 3 5         Difference between summation of even
//                                        and odd elements is : 3
//      4             10 20 30 40         Difference between summation of even
//                                        and odd elements is : 100
//      4             1 3 5 7             Difference between summation of even
//                                        and odd elements is : -16
//      3             0 0 0               Difference between summation of even
//                                        and odd elements is : 0
//////////////////////////////////////////////////////////////////////////////////