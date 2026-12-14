#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////
//
// Function Name : Display
// Description   : Display first N small letters
// Input         : Integer
// Output        : Small letters
// Author        : Rutuja Patil
// Date          : 14/12/2026
//
///////////////////////////////////////

void Display(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo && iCnt <= 26)
    {
        printf("%c\t",'a' + iCnt - 1);

        iCnt++;

        Display(iNo);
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