#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////
//
// Function Name : Small
// Description   : Count small characters in a string
// Input         : Character pointer
// Output        : Number of small characters
// Author        : Rutuja Patil
// Date          : 14/12/2026
//
///////////////////////////////////////

int Small(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    if(*str >= 'a' && *str <= 'z')
    {
        return 1 + Small(str + 1);
    }

    return Small(str + 1);
}

int main()
{
    char arr[50];
    int iRet = 0;

    printf("Enter string : ");
    scanf("%49s",arr);

    iRet = Small(arr);

    printf("%d",iRet);

    printf("\nEND OF MAIN...");

    return EXIT_SUCCESS;
}