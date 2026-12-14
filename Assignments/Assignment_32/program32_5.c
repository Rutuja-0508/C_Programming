#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static char ch = 'a';

    if(ch <= 'f')
    {
        printf("%c\t",ch);
        ch++;
        Display();
    }

}
int main()
{
    Display();

    printf("\nEND OF MAIN...");

    return EXIT_SUCCESS;
}