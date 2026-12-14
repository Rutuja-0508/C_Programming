#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 5;

    if(1 <= iCnt)
    {
        printf("%d\t",iCnt);
        iCnt--;
        Display();
    }

}
int main()
{
    Display();

    printf("\nEND OF MAIN...");

    return EXIT_SUCCESS;
}