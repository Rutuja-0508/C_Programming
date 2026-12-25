///////////////////////////////////////
//
// Function Name : SearchLastOcc
// Description   : Search last occurrence of an element
// Input         : Linked list and integer
// Output        : Position of element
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

int SearchLastOcc(PNODE Head, int no)
{
    int iCnt = 1;
    int iPos = -1;

    while(Head != NULL)
    {
        if(Head->Data == no)
        {
            iPos = iCnt;
        }

        iCnt++;
        Head = Head->Next;
    }

    return iPos;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 70);
    InsertFirst(&First, 30);
    InsertFirst(&First, 50);
    InsertFirst(&First, 30);
    InsertFirst(&First, 10);

    iRet = SearchLastOcc(First, 30);

    printf("Position of element is : %d\n",iRet);

    return EXIT_SUCCESS;
}