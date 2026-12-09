#include<stdlib.h>
#include<stdio.h>

/////////////////////////////////////////////////////////////////////////////////
//
//          Function Name : Digits
//          Input         : Integer array and its length
//          Output        : void
//          Description   : Checks each array element after converting it into
//                          a character and displays the elements that match
//                          the character '3'.
//          Date          : 09/12/2026
//          Author        : Sarthak Babalu Gurav
/////////////////////////////////////////////////////////////////////////////////

void Digits(int Arr[],int iLength)
{
    int iCnt = 0;
    char cDigit = 0;

    printf("Elements of array are : \n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
       cDigit = Arr[iCnt];
       if(cDigit == '3')
       {
       printf("Digit %d : %c\n", iCnt + 1, cDigit);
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

    Digits(p,iSize);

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
//      5 : 49 50 51 52 53             Digit 3 : 3
//      5 : 51 51 51 51 51             Digit 1 : 3
//                                      Digit 2 : 3
//                                      Digit 3 : 3
//                                      Digit 4 : 3
//                                      Digit 5 : 3
//      4 : 1 2 3 4                    No matching elements
//      6 : 48 51 52 51 53 51          Digit 2 : 3
//                                      Digit 4 : 3
//                                      Digit 6 : 3
//      3 : 0 51 0                     Digit 2 : 3
//////////////////////////////////////////////////////////////////////////////////