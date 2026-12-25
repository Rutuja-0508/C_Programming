///////////////////////////////////////
//
// Function Name : DisplayPerfect
// Description   : Display perfect numbers from linked list
// Input         : Linked list
// Output        : Perfect numbers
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

BOOL CheckPerfect(int no)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 1; iCnt <= no/2; iCnt++)
    {
        if(no % iCnt == 0)
        {
            iSum = iSum + iCnt;
        }
    }

    if(iSum == no)
    {
        return TRUE;
    }

    return FALSE;
}

void DisplayPerfect(PNODE Head)
{
    while(Head != NULL)
    {
        if(CheckPerfect(Head->Data) == TRUE)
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
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    DisplayPerfect(First);

    return EXIT_SUCCESS;
}