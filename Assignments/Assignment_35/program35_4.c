#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////
//
// Function Name : Min
// Description   : Find smallest digit in a number
// Input         : Integer
// Output        : Smallest digit
// Author        : Rutuja Patil
// Date          : 14/12/2026
//
///////////////////////////////////////

int Min(int iNo)
{
    int iDigit = 0;
    int iRet = 0;

    if(iNo < 10)
    {
        return iNo;
    }

    iDigit = iNo % 10;

    iRet = Min(iNo / 10);

    if(iDigit < iRet)
    {
        return iDigit;
    }

    return iRet;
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

    iRet = Min(iValue);

    printf("%d",iRet);

    printf("\nEND OF MAIN...");

    return EXIT_SUCCESS;
}