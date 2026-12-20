#include<stdio.h>
#include<stdlib.h>

typedef struct node 
{

    int data;
    struct node *next;

}
NODE, *PNODE, **PPNODE;

void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("| %d | -> ", first ->data);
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
void InsertFirst(PPNODE first, int iNo)
{
    PNODE newnode = NULL;

    newnode = (PNODE)malloc(sizeof(NODE));

    newnode->data = iNo;
    newnode ->next = NULL;

    if(*first == NULL)
    {
        *first = newnode;
    }
    else 
    {
        newnode ->next = *first;
        *first = newnode;
    }

}
void InsertLast(PPNODE first, int iNo)
{
    PNODE newnode = NULL;
    PNODE temp = NULL;
    newnode = (PNODE)malloc(sizeof(NODE));

    newnode ->data = iNo;
    newnode->next = NULL;

    if(*first == NULL)
    {
        *first = newnode;
    }
    else 
    {
        temp = *first;

        while(temp ->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newnode;

    }
}
void InsertAtPos(PPNODE first, int iNo, int iPos)
{
    PNODE newnode = NULL;
    PNODE temp = NULL;

    int iCnt =0;
    int iSize =0;
    iSize = Count(*first);

    if(iPos <= 0 || iPos > iSize +1 )
    {
        printf("Invalid Postion \n");
        return;
    }
    
    if(iPos ==1 )
    {
        InsertFirst(first, iNo);
    }
    else if(iPos == iSize+1)
    {
        InsertLast(first , iNo);
    }
    else 
    {
        temp = *first;
        newnode = (PNODE)malloc(sizeof(NODE));

        newnode ->data = iNo;
        newnode ->next = NULL;

        for(iCnt =1 ; iCnt < iPos -1 ;iCnt ++)
        {
            temp = temp->next;
        }

        newnode ->next = temp->next;
        temp->next = newnode;

    }
}

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;
    if(*first == NULL)
    {
        return;
    }
    else if((*first ) ->next == NULL)
    {
        free(*first);
    }
    else 
    {
        temp = *first ;
        *first = (*first ) ->next ;
        free(temp);
    }
}
void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;
    if(*first == NULL)
    {
        return;
    }
    else if((*first)->next == NULL)
    {
        free(*first);

    }
    else 
    {
        temp = *first;

        while(temp->next ->next != NULL)
        {
            temp = temp->next;
        }
        free(temp->next);
        temp->next = NULL;
    }
}
void DeleteAtPos(PPNODE first, int iPos)
{
    PNODE temp = NULL;
    PNODE target = NULL;

    int iSize =0;
    iSize = Count(*first);
    int iCnt =0;

    if(iPos <= 0 || iPos > iSize)
    {
        printf("Invalid Postion \n");

        return;
    }

    if(iPos == 1)
    {
        DeleteFirst(first);
    }
    else if(iPos == iSize)
    {
        DeleteLast(first);
    }
    else 
    {
        temp = *first;

        for(iCnt =1 ; iCnt < iPos -1 ; iCnt ++)
        {
            temp = temp->next;
        }
        target = temp ->next;

        temp->next = target->next;

        free(target);
    }

}

int main()
{
    PNODE head = NULL;
    int iRet =0;


    InsertFirst(&head, 51 );
    InsertFirst(&head, 21 );
    InsertFirst(&head, 11 );

    Display(head);
    iRet = Count(head);
    printf("Number of nodes are : %d\n", iRet);

    InsertLast(&head , 101);
    InsertLast(&head , 111);
    InsertLast(&head , 121);

    Display(head);
    iRet = Count(head);
    printf("Number of nodes are : %d\n", iRet);

    InsertAtPos(&head , 105 , 4);

    Display(head);
    iRet = Count(head);
    printf("Number of nodes are : %d\n", iRet);

    DeleteFirst(&head);

    Display(head);
    iRet = Count(head);
    printf("Number of nodes are : %d\n", iRet);


    DeleteLast(&head);

    Display(head);
    iRet = Count(head);
    printf("Number of nodes are : %d\n", iRet);

    DeleteAtPos(&head , 4);

    Display(head);
    iRet = Count(head);
    printf("Number of nodes are : %d\n", iRet);
    return EXIT_SUCCESS;
}