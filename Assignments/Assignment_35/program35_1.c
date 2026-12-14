#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////
//
// Function Name : WhiteSpace
// Description   : Count white spaces in a string
// Input         : Character pointer
// Output        : Number of white spaces
// Author        : Rutuja Patil
// Date          : 14/12/2026
//
///////////////////////////////////////

int WhiteSpace(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    if(*str == ' ')
    {
        return 1 + WhiteSpace(str + 1);
    }

    return WhiteSpace(str + 1);
}

int main()
{
    char arr[50];
    int iRet = 0;

    printf("Enter string : ");
    scanf("%49[^\n]",arr);

    iRet = WhiteSpace(arr);

    printf("%d",iRet);

    printf("\nEND OF MAIN...");

    return EXIT_SUCCESS;
}