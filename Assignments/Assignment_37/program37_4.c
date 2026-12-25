///////////////////////////////////////
//
// Function Name : SecMaximum
// Description   : Find second maximum element
// Input         : Linked list
// Output        : Second maximum element
// Author        : Rutuja Patil
// Date          : 25/12/2026
//
///////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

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

int SecMaximum(PNODE Head)
{
    int iMax = INT_MIN;
    int iSecondMax = INT_MIN;

    while(Head != NULL)
    {
        if(Head->Data > iMax)
        {
            iSecondMax = iMax;
            iMax = Head->Data;
        }
        else if(Head->Data > iSecondMax &&
                Head->Data < iMax)
        {
            iSecondMax = Head->Data;
        }

        Head = Head->Next;
    }

    if(iSecondMax == INT_MIN)
    {
        return -1;
    }

    return iSecondMax;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    iRet = SecMaximum(First);

    printf("Second maximum element is : %d\n",iRet);

    return EXIT_SUCCESS;
}