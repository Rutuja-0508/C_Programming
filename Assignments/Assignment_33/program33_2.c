#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////
//
// Function Name : Display
// Description   : Display numbers from 1 to N
// Input         : Integer
// Output        : Numbers in ascending order
// Author        : Rutuja Patil
// Date          : 14/12/2026
//
///////////////////////////////////////

void Display(int iNo)
{
    if(iNo > 0)
    {
        Display(iNo - 1);

        printf("%d\t",iNo);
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