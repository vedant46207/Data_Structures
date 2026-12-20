#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;

}
NODE, *PNODE, **PPNODE;

int main()
{
    PNODE head= NULL;
    PNODE tail = NULL;
    int iRet=0;


    return EXIT_SUCCESS;
}