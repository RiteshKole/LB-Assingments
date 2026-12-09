#include<stdlib.h>
#include<stdio.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : FirstOcc
//          Input         : Integer array, its length and an integer number
//          Output        : Integer
//          Description   : Returns the number of elements checked until the
//                          first occurrence of the given number is found.
//                          Returns array length if the number is not present.
//          Date          : 09/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

int FirstOcc(int Arr[],int iLength,int iNo)
{
    int iCnt = 0;
    int iFreq = 0;

    printf("Elements of array are : \n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iFreq++;
        if(Arr[iCnt] == iNo)
        {
            break;
        }
    }

    return iFreq;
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

    iRet = FirstOcc(p,iSize,iValue);

    if(iRet == -1)
    {
        printf("there is no such Number\n");
    }
    else
    {
        printf("%d is at index %d\n", iValue, iRet);
    }
    printf("%d",iRet);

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
//      5           11          11 is at index 2, 2
//      5           7           7 is at index 5, 5
//      4           5           5 is at index 1, 1
//      6           10          10 is at index 3, 3
//      3           -1          -1 is at index 2, 2
//
//      Array Elements:
//      10 11 20 30 40
//      1 2 3 4 5
//      5 5 5 5
//      1 2 10 4 5 6
//      0 -1 1
//////////////////////////////////////////////////////////////////////////////////