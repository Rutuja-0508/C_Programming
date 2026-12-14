#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////
//
// Function Name : Display
// Description   : Display number and star pattern
// Input         : Integer
// Output        : Number and star pattern
// Author        : Rutuja Patil
// Date          : 14/12/2026
//
///////////////////////////////////////

void Display(int iNo)
{
    if(iNo > 0)
    {
        printf("%d\t*\t",iNo);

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