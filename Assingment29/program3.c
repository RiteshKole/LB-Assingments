#include<stdlib.h>
#include<stdio.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Check
//          Input         : Integer array and its length
//          Output        : BOOL (TRUE or FALSE)
//          Description   : It checks whether the number 11 is present in the
//                          given array. It returns TRUE if 11 is found;
//                          otherwise, it returns FALSE.
//          Date          : 09/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

BOOL Check(int Arr[],int iLength)
{
    int iCnt = 0;
    BOOL bFlag = FALSE;

    printf("Elements of array are : \n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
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
    int *p = NULL;
    BOOL bRet = FALSE;  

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

    bRet = Check(p,iSize);
    if(bRet == TRUE)
    {
        printf("11 is present");
    }
    else
    {
        printf("11 is not present\n");
    }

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
//      5             10 11 20 30 40           11 is present
//      5             1 2 3 4 5                11 is not present
//      4             11 11 11 11              11 is present
//      6             5 10 15 20 25 30         11 is not present
//      3             -1 0 11                  11 is present
//////////////////////////////////////////////////////////////////////////////////