#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////
//
// Function Name : Display
// Description   : Display numbers from N to 1
// Input         : Integer
// Output        : Numbers in descending order
// Author        : Rutuja Patil
// Date          : 14/12/2026
//
///////////////////////////////////////

void Display(int iNo)
{
    if(iNo > 0)
    {
        printf("%d\t",iNo);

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