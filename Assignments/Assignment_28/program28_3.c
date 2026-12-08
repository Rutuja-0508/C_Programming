
///////////////////////////////////////
//
// Function Name : Display
// Description   : Displays even elements divisible by 5
// Input         : Integer array and its length
// Output        : Even elements divisible by 5
// Author        : Rutuja Patil
// Date          : 09/12/2026
//
///////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2 == 0) && (Arr[iCnt] % 5 == 0))
        {
            printf("%d ", Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    if(iSize <= 0)
    {
        printf("Invalid size");
        return EXIT_SUCCESS;
    }

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return EXIT_SUCCESS;
    }

    printf("Enter %d elements:\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &p[iCnt]);
    }

    printf("Even elements divisible by 5 are:\n");
    Display(p, iSize);

    free(p);

    return EXIT_SUCCESS;
}
