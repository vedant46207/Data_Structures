#include<stdio.h>
#include<stdlib.h>


typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first , int iNo)
{
    PNODE newnode = NULL;

    newnode = (PNODE)malloc(sizeof(NODE));

    newnode ->data = iNo;
    newnode ->next = NULL;

    if(*first == NULL)
    {
        *first = newnode;

    }
    else
    {
        newnode ->next = *first ;
        *first = newnode;
    }

}
void InsertLast(PPNODE first , int iNo)
{
    PNODE newnode = NULL;
    PNODE temp = NULL;
    newnode = (PNODE)malloc(sizeof(NODE));

    newnode ->data = iNo;
    newnode ->next = NULL;

    if(*first == NULL)
    {
        *first = newnode;

    }
    else
    {
        temp = *first;
        while(temp ->next != NULL)
        {
            temp = temp ->next;
        }
        temp->next =newnode ;

    }
}

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)
    {
        return;
    }
    else if((*first)->next == NULL)
    {
        free(*first);
        return;
    }
    else
    {
        temp = *first;
        *first = (*first) ->next;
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
        return;
    }
    else
    {
        temp = *first;
        while(temp ->next ->next != NULL)
        {
            temp = temp->next;
        }
        free(temp->next);
        temp ->next = NULL;

    }
}

void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("| %d | ->\t",first ->data );
        first = first ->next;
    }
    printf("NULL\n");
}

int Count (PNODE first)
{
    int iCount =0;
    while(first != NULL)
    {
        iCount++;
        first = first ->next;
    }
    return iCount ;

}

void InsertAtPos(PPNODE first , int iNo ,int iPos)
{
    int iSize = 0;
    iSize = Count(*first);
    int iCnt =0;
    PNODE temp = NULL;

    if(iPos <= 0 || iPos > iSize+1)
    {
        fprintf(stderr, "Invalid Input\n");
    }
    if(iPos == 1)
    {
        InsertFirst(first, iNo);

    }
    else if(iPos == iSize+1)
    {
        InsertLast(first, iNo);
    }
    else
    {
        PNODE newnode = NULL;

        newnode = (PNODE)malloc(sizeof(NODE));
        newnode ->data = iNo;
        newnode ->next = NULL;

        temp = *first;
        for(iCnt = 1; iCnt < iPos - 1; iCnt ++)
        {   
            temp = temp->next;
        }

        newnode ->next = temp ->next;
        temp->next = newnode;
    }
}

void DeleteAtPos(PPNODE first, int iPos)
{
    int iSize = 0;
    iSize = Count(*first);
    int iCnt =0;
    PNODE temp = NULL;
    PNODE target = NULL;

    if(iPos <= 0 || iPos > iSize)
    {
        fprintf(stderr, "Invalid postion\n");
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

        for(iCnt = 1; iCnt < iPos -1; iCnt ++)
        {
            temp = temp->next;
        }
        target = temp->next;
        temp->next = target->next; //temp->next = temp->next->next;
        free(target);
    }
}
int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 51);
    InsertFirst(&head, 11);
    InsertFirst(&head, 21);

    printf("Insert at first \n");
    Display(head);
    printf("Number of nodes : %d\n", Count(head));


    InsertLast(&head , 101);
    InsertLast(&head , 201);
    InsertLast(&head , 329);
    printf("Insert at last \n");
    Display(head);
    printf("Number of nodes : %d\n", Count(head));

    printf("delete first \n");
    DeleteFirst(&head);
    Display(head);
    printf("Number of nodes : %d\n", Count(head));

    printf("delete last \n");
    DeleteLast(&head);
    Display(head);
    printf("Number of nodes : %d\n", Count(head));

    printf("Insert at pos \n");
    InsertAtPos(&head, 123, 3);
    Display(head);
    printf("Number of nodes : %d\n", Count(head));

    printf("delete at pos \n");
    DeleteAtPos(&head, 3);
    Display(head);
    printf("Number of nodes : %d\n", Count(head));


    return EXIT_SUCCESS;
}