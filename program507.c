#include<stdio.h>
#include<stdlib.h>

#pragma pack(1) 
typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;                                          //$

}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newnode = NULL;
    newnode = (PNODE)malloc(sizeof(NODE));

    newnode ->data = iNo;
    newnode ->next = NULL;
    newnode ->prev = NULL;                                       //$

    if(*first == NULL)
    {
        *first = newnode;

    }
    else 
    {
        newnode ->next = (*first);
        (*first ) ->prev = newnode;                                //$
        *first = newnode;
    }

}
void InsertLast(PPNODE first , int iNo)
{
    PNODE newnode = NULL;
    newnode = (PNODE)malloc(sizeof(NODE));

    newnode ->data = iNo;
    newnode ->next = NULL;
    newnode ->prev = NULL;                                       //$

    if(*first == NULL)
    {
        *first = newnode;

    }
    else 
    {
        
    }
}
void DeleteFirst(PPNODE first)
{
    
}
void DeleteLast(PPNODE first)
{
    
}
void Display(PNODE first)
{
    printf("Elements of Linked List are :\n");

    printf("NULL <=>");
    while(first != NULL)
    {

        printf(" | %d | <=> ", first ->data);

        first = first ->next;
    }
    printf("NULL\n");
}
int Count(PNODE first)
{
    int iCount =0;
    while(first != NULL)
    {
        iCount++;

        first = first ->next;
    }
    return iCount;
}

void InsertAtPos(PPNODE first, int iNo, int iPos)
{

}

void DeleteAtPos(PPNODE first, int iPos)
{

}


int main()
{   
    PNODE head = NULL;
    int iRet =0;

    InsertFirst(&head ,51);
    InsertFirst(&head ,21);
    InsertFirst(&head ,11);

    Display(head);
    iRet = Count(head);

    printf("Number of elements : %d\n", iRet);
    return EXIT_SUCCESS;
}