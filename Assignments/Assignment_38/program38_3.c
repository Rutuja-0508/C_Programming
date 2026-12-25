///////////////////////////////////////
//
// Function Name : DisplayProduct
// Description   : Display product of digits of each element
// Input         : Linked list
// Output        : Product of digits of each element
// Author        : Rutuja Patil
// Date          : 25/12/2026
//
///////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

typedef int BOOL;

#define TRUE 1
#define FALSE 0

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->Data = no;
    newn->Next = *Head;

    *Head = newn;
}

void DisplayProduct(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iProduct = 1;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iProduct = 1;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit != 0)
            {
                iProduct = iProduct * iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d\t",iProduct);

        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 41);
    InsertFirst(&First, 32);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    DisplayProduct(First);

    return EXIT_SUCCESS;
}