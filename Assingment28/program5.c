#include<stdlib.h>
#include<stdio.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Display
//          Input         : Integer array and its length
//          Output        : Displays all elements of the array that are divisible
//                          by 11.
//          Description   : It traverses the array and displays only those
//                          elements whose remainder is zero when divided by 11.
//          Date          : 09/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

void Display(int Arr[],int iLength)
{
    int iCnt = 0;


    printf("Elements of array are : \n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 11 == 0)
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
//      5             11 22 33 44 50          Elements of array are :
//                                            11
//                                            22
//                                            33
//                                            44
//      4             1 2 3 4                 Elements of array are :
//                                            (No elements displayed)
//      6             5 11 15 22 25 33        Elements of array are :
//                                            11
//                                            22
//                                            33
//      5             -11 -22 0 7 15          Elements of array are :
//                                            -11
//                                            -22
//                                            0
//////////////////////////////////////////////////////////////////////////////////