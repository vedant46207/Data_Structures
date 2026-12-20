#include<stdio.h>
#include<stdlib.h>


typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;
}NODE, *PNODE, **PPNODE;

void Display(PNODE first , PNODE last )
{
    if(first == NULL && last == NULL)
    {
        return ;
    }
    do
    { 
        printf("| %d | <=> ",first->data);
        first = first ->next;
    }
    while(last->next != first);

    printf("\n");

}
int Count(PNODE first, PNODE last)
{
    int iCount =0;
    if(first == NULL && last == NULL)
    {
        return iCount;
    }
    do
    { 
        iCount ++;
        first = first ->next;
    }
    while(last->next != first);
    return iCount ;

}
void InsertFirst(PPNODE first, PPNODE last, int iNo)
{
    PNODE newnode =NULL;

    newnode = (PNODE)malloc(sizeof(NODE));

    newnode->data = iNo;
    newnode->next = NULL;
    newnode->prev = NULL;

    if(*first == NULL && *last == NULL)
    {
        *first = newnode;
        *last = newnode;
    }
    else 
    {
        newnode->next = *first;
        (*first)->prev = newnode;
        
        *first= newnode;
    }
    (*last)->next = *first;
    (*first)->prev = *last;

}
void InsertLast(PPNODE first, PPNODE last, int iNo)
{
    PNODE newnode =NULL;

    newnode = (PNODE)malloc(sizeof(NODE));

    newnode->data = iNo;
    newnode->next = NULL;
    newnode->prev = NULL;

    if(*first == NULL && *last == NULL)
    {
        *first = newnode;
        *last = newnode;
    }
    else 
    {
        (*last)->next = newnode;
        newnode->prev = *last;
        *last = newnode;
    }
    (*last)->next = *first;
    (*first)->prev = *last;
}
void InsertAtPos(PPNODE first, PPNODE last, int iNo, int iPos)
{
    PNODE newnode = NULL;
    PNODE temp = NULL;

    int iSize =0;
    int iCnt =0;
    iSize = Count(*first, *last);

    if(iPos < 1 || iPos > iSize+1)
    {
        return;

    }

    if(iPos ==1)
    {
        InsertFirst(first, last, iNo);
    }
    else if (iPos == iSize+1)
    {
        InsertLast(first, last, iNo);
    }
    else 
    {
        newnode = (PNODE)malloc(sizeof(NODE));

        newnode ->data = iNo;

        newnode ->next = NULL;
        newnode ->prev = NULL;

        temp = *first;

        for(iCnt =1 ; iCnt < iPos -1 ; iCnt ++)
        {
            temp = temp->next;
        }
        newnode->next = temp->next;
        temp->next->prev= newnode;
        temp->next = newnode;
        newnode->prev = temp;

    }
}
void DeleteFirst(PPNODE first, PPNODE last)
{
    if(*first == NULL && *last == NULL)
    {
        return;
    }
    else if(*first == *last)
    {
        free(*first);

        *first = NULL;
        *last = NULL;

    }
    else 
    {
        *first = (*first )->next;


        free((*last)->next);

        (*last)->next = *first;

        (*first)->prev = *last;
    }

    

}
void DeleteLast(PPNODE first, PPNODE last)
{
    if(*first == NULL && *last == NULL)
    {
        return;
    }
    else if(*first == *last)
    {
        free(*first);

        *first = NULL;
        *last = NULL;

    }
    else 
    {
        *last = (*last)->prev;

        free((*last)->next);

        (*last)->next = *first;
        (*first)->prev = *last;
    }
}
void DeleteAtPos(PPNODE first, PPNODE last , int iPos)
{
    PNODE target = NULL;
    PNODE temp = NULL;


    int iSize =0;
    int iCnt =0;
    iSize = Count(*first, *last);

    if(iPos < 1 || iPos > iSize)
    {
        return;

    }

    if(iPos ==1)
    {
        DeleteFirst(first, last);
    }
    else if (iPos == iSize)
    {
        DeleteLast(first, last);
    }
    else 
    {
        temp = *first;

        for(iCnt =1 ; iCnt < iPos -1 ; iCnt ++)
        {
            temp = temp->next;
        }
        
        target = temp->next ;
        temp->next = target->next;
        target->next->prev = temp;
        free(target);
        
    }
}
int main()
{
    PNODE head = NULL;
    PNODE tail = NULL;
    int iRet= 0;

    InsertFirst(&head, &tail, 51);
    InsertFirst(&head, &tail, 21);
    InsertFirst(&head, &tail, 11);

    Display(head , tail);
    iRet = Count(head , tail);
    printf("Number of elements are. : %d\n", iRet);

    InsertLast(&head , &tail, 101);
    InsertLast(&head , &tail, 111);
    InsertLast(&head , &tail, 121);

    Display(head , tail);
    iRet = Count(head , tail);
    printf("Number of elements are. : %d\n", iRet);

    InsertAtPos(&head , &tail, 105, 4);

    Display(head , tail);
    iRet = Count(head , tail);
    printf("Number of elements are. : %d\n", iRet);

    DeleteAtPos(&head , &tail, 4);

    Display(head , tail);
    iRet = Count(head , tail);
    printf("Number of elements are. : %d\n", iRet);


    return EXIT_SUCCESS;
}