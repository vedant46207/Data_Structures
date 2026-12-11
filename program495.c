#include<stdlib.h>
#include<stdio.h>

typedef struct node
{
    int data;
    struct node *next;

}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{

}

void InsertLast(PPNODE first, int iNo)
{
    //logic
}
void DeleteFirst(PPNODE first)
{
    //logic
}

void DeleteLast(PPNODE first)
{
    //logic
}

void Display(PNODE first)
{
    //logic
}

int Count(PNODE first)
{
    int iCount = 0;
    //logic
    return iCount;
}

void InsertAtPos(PPNODE first , int iNo, int iPos)
{
    //logic
}
void DeleteAtPos(PPNODE first , int iPos)
{
    //logic
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);

    Display(head);
    iRet = Count(head);
    printf("Number of elements is : %d", iRet);

    return EXIT_SUCCESS;
}