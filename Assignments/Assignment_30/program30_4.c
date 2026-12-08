///////////////////////////////////////
//
// Function Name : Range
// Description   : Displays all elements present within
//                 a given range
// Input         : Integer array, length, start and end
// Output        : Elements within the given range
// Author        : Rutuja Patil
// Date          : 09/12/2026
//
///////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0;
    int iTemp = 0;

    if(iStart > iEnd)
    {
        iTemp = iStart;
        iStart = iEnd;
        iEnd = iTemp;
    }

    printf("Elements in range are:\n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] >= iStart && Arr[iCnt] <= iEnd)
        {
            printf("%d ", Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0, iCnt = 0;
    int iStart = 0, iEnd = 0;
    int *p = NULL;

    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    if(iSize <= 0)
    {
        printf("Invalid size");
        return EXIT_FAILURE;
    }

    printf("Enter starting point: ");
    scanf("%d", &iStart);

    printf("Enter ending point: ");
    scanf("%d", &iEnd);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements:\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &p[iCnt]);
    }

    Range(p, iSize, iStart, iEnd);

    free(p);

    return EXIT_SUCCESS;
}