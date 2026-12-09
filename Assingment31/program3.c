#include<stdlib.h>
#include<stdio.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Differnce
//          Input         : Integer array and its length
//          Output        : Integer
//          Description   : Finds the maximum and minimum values in the array
//                          and returns the difference between them.
//                          The minimum and maximum values are initialized to 0.
//          Date          : 09/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

int Differnce(int Arr[],int iLength)
{
    int iCnt = 0, iMin = 0, iMax = 0;

    printf("Elements of array are : \n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
       if(Arr[iCnt] < iMin)
       {
           iMin = Arr[iCnt];
       }
       if(Arr[iCnt] > iMax)
       {
           iMax = Arr[iCnt];
       }

    }
    return iMax - iMin;

}

/////////////////////////////////////////////////////////////////////////////////
//          Entry Point Of the application
/////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iSize = 0;
    int iCnt = 0;
    int iRet = 0;
    int iValue = 0;
    int *p = NULL;


    printf("Enter number of elements\n");
    scanf("%d",&iSize);

    printf("Enter the Number : ");
    scanf("%d",&iValue);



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

    iRet = Differnce(p,iSize);

    printf("Difference between maximum and minimum element is : %d\n", iRet);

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
//      5 : 10 20 30 40 50             50
//      5 : -10 -20 -30 -40 -50        50
//      4 : 3 5 7 9                    9
//      6 : -5 0 3 8 -2 6              13
//      3 : 0 0 0                      0
//////////////////////////////////////////////////////////////////////////////////