#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////
//
// Function Name : Strlen
// Description   : Count characters in a string
// Input         : Character pointer
// Output        : Length of string
// Author        : Rutuja Patil
// Date          : 14/12/2026
//
///////////////////////////////////////

int Strlen(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    return 1 + Strlen(str + 1);
}

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string : ");
    scanf("%19s",arr);

    iRet = Strlen(arr);

    printf("%d",iRet);

    printf("\nEND OF MAIN...");

    return EXIT_SUCCESS;
}