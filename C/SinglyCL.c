#include<stdio.h>
#include<stdlib.h>


typedef struct node
{
    int data;
    struct node *next;

}
NODE, *PNODE, **PPNODE;

void Display(PNODE first, PNODE last)
{
    if(first == NULL && last == NULL)
    {
        return;
    }
    
    do 
    {
        printf("| %d | -> ", first ->data);
        first = first->next;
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
        first = first->next;
    }
    while(last->next != first);


    return iCount;
}

void InsertFirst(PPNODE first, PPNODE last, int iNo)
{
    PNODE newnode = NULL;

    newnode = (PNODE)malloc(sizeof(NODE));

    newnode ->data = iNo;
    newnode->next = NULL;

    if(*first == NULL && *last == NULL)
    {
        *first = newnode;
        *last = newnode;
    }
    else 
    {
        newnode->next = *first;
        *first = newnode;

    }
    (*last)->next = *first;
}

void InsertLast(PPNODE first, PPNODE last, int iNo)
{
    PNODE newnode = NULL;

    newnode = (PNODE)malloc(sizeof(NODE));

    newnode->data = iNo;
    newnode->next = NULL;

    if(*first == NULL && *last == NULL)
    {
        *first = newnode;
        *last = newnode;
    }
    else 
    {
        (*last)->next = newnode;
        *last = newnode;
    }
    (*last)->next = *first;
}

void InsertAtPos(PPNODE first , PPNODE last, int iNo, int iPos )
{
    PNODE newnode = NULL;
    PNODE temp = NULL;

    int iCnt =0;
    int iSize =0;
    iSize = Count(*first, *last);

    if(iPos <= 0 || iPos > iSize+1)
    {
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(first, last, iNo);
    }
    else if(iPos ==1 +iSize)
    {
        InsertLast(first, last, iNo);
    }
    else 
    {
        temp = *first;

        newnode = (PNODE)malloc(sizeof(NODE));

        newnode ->data = iNo;
        newnode->next = NULL;

        for(iCnt =1 ; iCnt < iPos -1 ; iCnt ++)
        {
            temp = temp->next;

        }
        newnode->next = temp->next;
        temp->next = newnode;

    }
}

void DeleteFirst(PPNODE first, PPNODE last)
{

    if(*first == NULL && *last == NULL)
    {
        return;
    }
    else if (*first == *last)
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }
    else 
    {

        *first = (*first)->next ;

        free((*last)->next);

        (*last)->next = *first;
    }

}

void DeleteLast(PPNODE first, PPNODE last)
{
    PNODE temp = NULL;

    if(*first == NULL && *last == NULL)
    {
        return;
    }
    else if (*first == *last)
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }
    else 
    {
        temp = *first;

        while(temp->next != *last)
        {
            temp = temp->next;
        }
        *last = temp;

        free(temp->next);

        (*last)->next = *first;
    }
}

void DeleteAtPos(PPNODE first, PPNODE last, int iPos)
{
    PNODE temp = NULL;
    PNODE target = NULL;

    int iCnt =0;
    int iSize =0;

    iSize = Count(*first, *last);

    if(iPos < 1 || iPos > iSize+1)
    {
        return;
    }
    if(iPos == 1)
    {
        DeleteFirst(first, last);
    }

    else if(iPos == iSize)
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
        target = temp->next;

        temp->next = target ->next;

        free(target);

    }

}


int main()
{
    PNODE head = NULL;
    PNODE tail = NULL;
    int iRet =0;


    InsertFirst(&head , &tail, 51);
    InsertFirst(&head , &tail, 21);
    InsertFirst(&head , &tail, 11);

    Display(head, tail);
    iRet = Count(head , tail);
    printf("Number of nodes are : %d\n", iRet);

    InsertLast(&head, &tail, 101);
    InsertLast(&head, &tail, 111);
    InsertLast(&head, &tail, 121);

    Display(head, tail);
    iRet = Count(head , tail);
    printf("Number of nodes are : %d\n", iRet);

    InsertAtPos(&head, &tail, 105, 3);

    Display(head, tail);
    iRet = Count(head , tail);
    printf("Number of nodes are : %d\n", iRet);


    DeleteAtPos(&head, &tail, 3);

    Display(head, tail);
    iRet = Count(head , tail);
    printf("Number of nodes are : %d\n", iRet);

    DeleteFirst(&head , &tail);

    Display(head, tail);
    iRet = Count(head , tail);
    printf("Number of nodes are : %d\n", iRet);


    DeleteLast(&head , &tail);

    Display(head, tail);
    iRet = Count(head , tail);
    printf("Number of nodes are : %d\n", iRet);


    return EXIT_SUCCESS;
}