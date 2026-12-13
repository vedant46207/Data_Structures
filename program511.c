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
    PNODE temp = NULL;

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
        temp = *first;
        while(temp->next != NULL)
        {
            temp = temp ->next;
        }
        temp->next = newnode;
        newnode->prev = temp;                                   //$
        //above line is same as : temp->next->prev = temp;

    }
}
void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;
    if(*first == NULL)                              //LL is empty
    {
        return;
    }
    else if((*first ) ->next == NULL)                //LL contians one node
    {
        free(*first);
    }
    else                                             //LL contains more than one node
    {
        temp = *first;
        *first = (*first ) ->next;
        (*first)->prev = NULL;                        //$   
        free(temp);

    }
}
void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;
    if(*first == NULL)                              //LL is empty
    {
        return;
    }
    else if((*first ) ->next == NULL)                //LL contians one node
    {
        free(*first);
    }
    else                                             //LL contains more than one node
    {
        temp = *first;
        while(temp ->next->next != NULL)
        {
            temp = temp->next;
        }
        
        free(temp->next);
        temp ->next = NULL;

    }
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
    int iSize =0;
    iSize = Count(*first);
    int iCnt =0;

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

    InsertLast(&head, 101);
    InsertLast(&head, 111);
    InsertLast(&head, 121);

    Display(head);
    iRet = Count(head);
    printf("Number of elements : %d\n", iRet);

    DeleteFirst(&head);
    Display(head);
    iRet = Count(head);
    printf("Number of elements : %d\n", iRet);

    DeleteLast(&head);
    Display(head);
    iRet = Count(head);
    printf("Number of elements : %d\n", iRet);
    
    return EXIT_SUCCESS;
}