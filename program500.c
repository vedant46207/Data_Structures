#include<stdlib.h>
#include<stdio.h>

typedef struct node
{
    int data;
    struct node *next;

}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newnode = NULL;
    newnode = (PNODE)malloc(sizeof(NODE));

    newnode ->data = iNo;
    newnode ->next = NULL;

    if(*first == NULL) 
    {
        *first = newnode ;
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
    newnode = (PNODE)malloc(sizeof(NODE));

    newnode ->data = iNo;
    newnode ->next = NULL;

    PNODE temp = NULL;

    if(*first == NULL) 
    {
        *first = newnode ;
    }
    else
    {
        temp = *first;
        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp ->next = newnode;
    }
}
void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;


    if(*first == NULL)                                          //if linked list is empty
    {
        return;
    }
    else if((*first)->next == NULL)                             //if linked list contians only one nodse
    {
        free(*first);
        *first = NULL;
    }
    else                                                        //if linked list contains more than one node
    {
        
        temp = *first;
        (*first) = (*first)->next;
        free(temp);
    }
    
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)                                          //if linked list is empty
    {
        return;
    }
    else if((*first)->next == NULL)                             //if linked list contians only one nodse
    {
        free(*first);
        *first = NULL;
    }
    else                                                        //if linked list contains more than one node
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
    while(first != NULL)
    {
        printf("| %d | -> \t", first ->data); 
        first = first ->next;
    }
    printf("NULL\n");
}

int Count(PNODE first)
{
    int iCount = 0;

    while(first != NULL)
    {
        iCount++;
        first = first ->next;
    }
    return iCount;
}

void InsertAtPos(PPNODE first , int iNo, int iPos)
{
    int iSize =0;
    int i =0;
    PNODE temp = NULL;
    PNODE newnode = NULL;
    

    iSize = Count(*first);

    //filter
    if((iPos == 0) || (iPos <0 ) || iPos > iSize+1)
    {
        printf("Invalid Position \n");
        return;
    }


    if(iPos== 1)
    {
        InsertFirst(first,iNo);
    }
    else if(iPos == iSize+1)
    {
        InsertLast(first, iNo);
    }
    else
    {
        temp = *first;
        newnode = (PNODE)malloc(sizeof(NODE));

        newnode ->data = iNo;
        newnode ->next = NULL;

        for(i =1; i< iPos-1; i++ )
        {
            temp = temp->next;
        }

        newnode ->next = temp->next;
        temp->next = newnode;
    }
    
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
    printf("\n");
    iRet = Count(head);
    printf("Number of elements is : %d \n\n", iRet);


    InsertLast(&head, 101);
    InsertLast(&head, 111);

    Display(head);
    printf("\n");
    iRet = Count(head);
    printf("Number of elements is : %d \n\n", iRet);

    DeleteFirst(&head);
    Display(head);
    printf("\n");
    iRet = Count(head);
    printf("Number of elements is : %d \n", iRet);


    DeleteLast(&head);
    Display(head);
    printf("\n");
    iRet = Count(head);
    printf("Number of elements is : %d \n", iRet);


    InsertAtPos(&head, 105, 5);
    Display(head);
    printf("\n");
    iRet = Count(head);
    printf("Number of elements is : %d \n", iRet);


    return EXIT_SUCCESS;
}