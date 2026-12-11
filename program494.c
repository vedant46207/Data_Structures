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

    newnode -> data = iNo;
    newnode ->next = NULL;
    if(*first == NULL)
    {
        *first = newnode;
    }
    else
    {
        newnode -> next = *first;
        *first = newnode; 
    }
}

void InsertLast(PPNODE first, int iNo)
{
    PNODE newnode = NULL;
    PNODE temp = *first;
    newnode = (PNODE)malloc(sizeof(NODE));

    newnode ->data = iNo;
    newnode ->next = NULL;

    if(*first == NULL)
    {
        *first = newnode;
    }
    else
    {   
        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp ->next = newnode;
    }

}

void Display(PNODE first)
{
    printf("Elements of linked list are :\n");
    while(first != NULL)
    {
        printf("%d\t", first->data);
        first = first->next;
    }
}

int Count (PNODE first)
{
    int iCount =0;

    while(first != NULL)
    {
        iCount ++;
        first = first ->next;
    }
    return iCount;
}
int main()
{
    PNODE head = NULL;
    int iRet =0;

    InsertFirst(&head, 51);
    InsertFirst(&head, 11);
    InsertFirst(&head, 11);

    Display(head);
    iRet = Count(head);
    printf("\n");
    printf("Number of nodes are : %d\n", iRet);

    InsertLast(&head, 101);
    InsertLast(&head, 111);
    InsertLast(&head, 121);

    Display(head);
    iRet = Count(head);
    printf("\n");
    printf("Number of nodes are : %d\n", iRet);


    return EXIT_SUCCESS;
}