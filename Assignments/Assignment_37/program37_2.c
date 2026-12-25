///////////////////////////////////////
//
// Function Name : DisplayPrime
// Description   : Display prime numbers from linked list
// Input         : Linked list
// Output        : Prime numbers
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

BOOL CheckPrime(int no)
{
    int iCnt = 0;

    if(no < 2)
    {
        return FALSE;
    }

    for(iCnt = 2; iCnt <= no/2; iCnt++)
    {
        if(no % iCnt == 0)
        {
            return FALSE;
        }
    }

    return TRUE;
}

void DisplayPrime(PNODE Head)
{
    while(Head != NULL)
    {
        if(CheckPrime(Head->Data) == TRUE)
        {
            printf("%d\t",Head->Data);
        }

        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 22);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    DisplayPrime(First);

    return EXIT_SUCCESS;
}