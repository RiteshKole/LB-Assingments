#include<stdlib.h>
#include<stdio.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Check
//          Input         : Integer array, its length and an integer number
//          Output        : BOOL
//          Description   : Checks whether the given number is present in the array
//          Date          : 09/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

BOOL Check(int Arr[],int iLength,int iNo)
{
    int iCnt = 0;
    BOOL bFlag = FALSE;

    printf("Elements of array are : \n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            bFlag = TRUE;
            break;
        }
    }

    return bFlag;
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
    BOOL bRet = FALSE;  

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

    bRet = Check(p,iSize,iValue);
    if(bRet == TRUE)
    {
        printf("%d is present", iValue);
    }
    else
    {
        printf("%d is not present\n", iValue);
    }

    free(p);
    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////
//      Test the program
//
//      Tested test Cases
//--------------------------------------------------------------------------------
//      Input 1     Input 2     Output
//--------------------------------------------------------------------------------
//      5           11          11 is present
//      5           7           7 is not present
//      4           5           5 is present
//      6           10          10 is not present
//      3           -1          -1 is present
//
//      Array Elements:
//      10 11 20 30 40
//      1 2 3 4 5
//      5 5 5 5
//      1 2 3 4 5 6
//      -1 0 1
//////////////////////////////////////////////////////////////////////////////////