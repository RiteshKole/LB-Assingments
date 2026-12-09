#include<stdlib.h>
#include<stdio.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Range
//          Input         : Integer array, its length, starting value and ending value
//          Output        : void
//          Description   : Displays all array elements that lie within the
//                          given range, including the start and end values.
//          Date          : 09/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

void Range(int Arr[],int iLength,int iStart,int iEnd)
{
    int iCnt = 0;


    printf("Elements of array are : \n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] >= iStart)&&(Arr[iCnt] <= iEnd))
        {
            printf("%d\n",Arr[iCnt]);
        }

    }

}

/////////////////////////////////////////////////////////////////////////////////
//          Entry Point Of the application
/////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iSize = 0;
    int iCnt = 0;
    int iRet = 0;
    int iValue1 = 0;
    int iValue2 = 0;
    int *p = NULL;


    printf("Enter number of elements\n");
    scanf("%d",&iSize);

    printf("Enter the Start : ");
    scanf("%d",&iValue1);

    printf("Enter the End : ");
    scanf("%d",&iValue2);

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

    Range(p,iSize,iValue1,iValue2);

    free(p);
    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////
//      Test the program
//
//      Tested test Cases
//--------------------------------------------------------------------------------
//      Input 1     Input 2     Input 3     Output
//--------------------------------------------------------------------------------
//      5           10          30          10 20 30
//      5           5           15          5 10 15
//      4           1           5           1 2 3 5
//      6           -5          5           -5 0 3 5
//      5           20          10          No elements displayed
//
//      Array Elements:
//      10 20 30 40 50
//      5 10 15 20 25
//      1 2 3 7
//      -5 0 3 5 8 10
//      10 15 20 25 30
//////////////////////////////////////////////////////////////////////////////////