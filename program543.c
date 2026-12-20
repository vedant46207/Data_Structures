#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;

}
NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first,PPNODE last,  int iNo)
{
    
}
void InsertLast(PPNODE first,PPNODE last , int iNo)
{

}
void DeleteFirst(PPNODE first,PPNODE last,  int iNo)
{

}
void DeleteLast(PPNODE first,PPNODE last,  int iNo)
{

}

void Display(PNODE first, PNODE last)
{

}
int Count(PNODE first,PNODE last)
{
    int iCount =0;
    return iCount;
}

void InsertAtPos(PPNODE first,PPNODE last , int iNo, int iPos)
{
    
}
void DeleteAtPos(PPNODE first,PPNODE last ,  int iNo, int iPos)
{

}
int main()
{
    PNODE head= NULL;
    PNODE tail = NULL;
    int iRet=0;


    return EXIT_SUCCESS;
}