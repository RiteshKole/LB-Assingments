#include<stdlib.h>
#include<stdio.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Display
//          Input         : Integer array and its length
//          Output        : Displays all elements of the array that are divisible
//                          by both 5 and 3.
//          Description   : It traverses the array and displays only those
//                          elements whose remainder is zero when divided
//                          by both 5 and 3.
//          Date          : 09/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

void Display(int Arr[],int iLength)
{
    int iCnt = 0;


    printf("Elements of array are : \n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 5 == 0)
        {
            if(Arr[iCnt] % 3 == 0)
            {
               printf("%d\n",Arr[iCnt]);
            }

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

    Display(p,iSize);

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
//      5             10 15 30 18 20          Elements of array are :
//                                            15
//                                            30
//      4             1 2 4 7                 Elements of array are :
//                                            (No elements displayed)
//      6             5 10 15 20 25 30        Elements of array are :
//                                            15
//                                            30
//      5             -15 -10 0 7 15          Elements of array are :
//                                            -15
//                                            0
//                                            15
//////////////////////////////////////////////////////////////////////////////////