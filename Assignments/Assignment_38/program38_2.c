///////////////////////////////////////
//
// Function Name : DisplayPalindrome
// Description   : Display palindrome elements
// Input         : Linked list
// Output        : Palindrome elements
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

BOOL CheckPalindrome(int no)
{
    int iOriginal = no;
    int iDigit = 0;
    int iRev = 0;

    while(no != 0)
    {
        iDigit = no % 10;
        iRev = (iRev * 10) + iDigit;
        no = no / 10;
    }

    if(iOriginal == iRev)
    {
        return TRUE;
    }

    return FALSE;
}

void DisplayPalindrome(PNODE Head)
{
    while(Head != NULL)
    {
        if(CheckPalindrome(Head->Data) == TRUE)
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
    InsertFirst(&First, 414);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    DisplayPalindrome(First);

    return EXIT_SUCCESS;
}