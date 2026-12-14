#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////
//
// Function Name : Display
// Description   : Display * N times
// Input         : Integer
// Output        : * pattern
// Author        : Rutuja Patil
// Date          : 14/12/2026
//
///////////////////////////////////////

void Display(int iNo)
{
    if(iNo > 0)
    {
        printf("*\t");
        Display(iNo - 1);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    Display(iValue);

    printf("\nEND OF MAIN...");

    return EXIT_SUCCESS;
}