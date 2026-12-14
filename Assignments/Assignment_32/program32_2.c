#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 1;

    if(iCnt <= 5)
    {
        printf("%d\t",iCnt);
        iCnt++;
        Display();
    }

}
int main()
{
    Display();

    printf("\nEND OF MAIN...");

    return EXIT_SUCCESS;
}