#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////
//
// Function Name : Mult
// Description   : Calculate product of digits
// Input         : Integer
// Output        : Product of digits
// Author        : Rutuja Patil
// Date          : 14/12/2026
//
///////////////////////////////////////

int Mult(int iNo)
{
    if(iNo < 10)
    {
        return iNo;
    }

    return (iNo % 10) * Mult(iNo / 10);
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

    iRet = Mult(iValue);

    printf("%d",iRet);

    printf("\nEND OF MAIN...");

    return EXIT_SUCCESS;
}