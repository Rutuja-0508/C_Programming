#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////
//
// Function Name : Sum
// Description   : Calculate sum of digits
// Input         : Integer
// Output        : Sum of digits
// Author        : Rutuja Patil
// Date          : 14/12/2026
//
///////////////////////////////////////

int Sum(int iNo)
{
    if(iNo == 0)
    {
        return 0;
    }

    return (iNo % 10) + Sum(iNo / 10);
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

    iRet = Sum(iValue);

    printf("%d",iRet);

    printf("\nEND OF MAIN...");

    return EXIT_SUCCESS;
}