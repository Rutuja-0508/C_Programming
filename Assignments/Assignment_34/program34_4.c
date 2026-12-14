#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////
//
// Function Name : Fact
// Description   : Calculate factorial of a number
// Input         : Integer
// Output        : Factorial
// Author        : Rutuja Patil
// Date          : 14/12/2026
//
///////////////////////////////////////

int Fact(int iNo)
{
    if(iNo <= 1)
    {
        return 1;
    }

    return iNo * Fact(iNo - 1);
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    if(iValue < 0)
    {
        printf("Invalid input");

        return EXIT_SUCCESS;
    }

    iRet = Fact(iValue);

    printf("%d",iRet);

    printf("\nEND OF MAIN...");

    return EXIT_SUCCESS;
}