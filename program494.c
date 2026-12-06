
#include <stdio.h>
#include<stdlib.h>

#pragma pack(1) 

typedef struct node{
    int data;           
    struct node *next;  

}NODE, *PNODE , **PPNODE;  

void InsertFirst(PPNODE first ,int iNo){
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn ->data = iNo;
    newn ->next = NULL;
    if(*first == NULL){ //if LL is empty
        *first = newn;

    }
    else {               //if LL contians atleast one node
        newn ->next = *first ;
        *first = newn;
    }
    
}
void InsertLast(PPNODE first ,int iNo){
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    PNODE temp = NULL;


    newn ->data = iNo;
    newn ->next = NULL;
    if(*first == NULL){ //if LL is empty
        *first = newn;

    }
    else {               //if LL contians atleast one node
        temp = *first;
        while(temp ->next != NULL){
            temp = temp->next;

        }
        temp ->next = newn;
        newn->next = NULL;

    }



}
void Display(PNODE first){
    while(first != NULL){
        printf("| %d | -> ", first->data);
        first = first ->next;
    }
    printf("NULL\n");
}   
int Count (PNODE first){
    int iCount =0;
    while(first != NULL){
        iCount ++;
        first = first->next ;
    }
    return iCount ;


}


int main(){
    
    PNODE head = NULL;
    int iRet =0;


    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);

    Display(head);

    iRet = Count(head);
    printf("number of nodes are: %d\n",iRet);


    InsertLast(&head, 101);
    InsertLast(&head, 111);
    InsertLast(&head, 121);

    Display(head);
    
    iRet = Count(head);
    printf("number of nodes are :%d\n",iRet);


    return EXIT_SUCCESS;
}