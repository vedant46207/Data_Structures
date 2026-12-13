#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data ;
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
        temp ->next = newnode;

    }
}
void DeleteFirst(PPNODE first )
{
    PNODE temp = NULL;
    if(*first == NULL)
    {
        printf("EMPTY");
        return;
    }
    else if((*first) ->next == NULL)
    {
        free(*first);

    }
    else 
    {
        temp = *first;
        temp = temp->next->next;
        free(temp->next);
    }
}
void DeleteLast(PPNODE first )
{
    PNODE temp = NULL;
    if(*first == NULL)
    {
        printf("EMPTY");
        return;
    }
    else if((*first) ->next == NULL)
    {
        free(*first);

    }
    else 
    {
        temp = *first;
        while(temp->next->next != NULL)
        {
            temp ->next;
        }
        *first = temp;
        (*first) ->next = NULL;
        free(temp->next);
    }

}

void Display(PNODE first)
{
    
}
int Count(PNODE first)
{

}

void InsertAtPos(PPNODE first ,int iNo, int iPos )
{
    
}
void DeleteAtPos(PPNODE first , int iPos )
{

}
int main()
{

    PNODE head = NULL;
    int iRet =0;

    InsertFirst(&head, 11);
    InsertFirst(&head, 21);
    InsertFirst(&head, 51);

    iRet = Count(head);
    Display(head);
    printf("Number of elements :\n");

    return EXIT_SUCCESS;
}