#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////
//
// Function Name : Reverse
// Description   : Reverse a number using recursion
// Input         : Integer
// Output        : Reversed number
// Author        : Rutuja Patil
// Date          : 14/12/2026
//
///////////////////////////////////////

int Reverse(int iNo)
{
    static int iRev = 0;

    if(iNo != 0)
    {
        iRev = (iRev * 10) + (iNo % 10);

        Reverse(iNo / 10);
    }

    return iRev;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    if(iValue < 0)
    {
        iValue = -iValue;
    }

    iRet = Reverse(iValue);

    printf("%d",iRet);

    printf("\nEND OF MAIN...");

    return EXIT_SUCCESS;
}