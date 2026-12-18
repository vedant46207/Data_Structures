#include<iostream>
#include<cstdlib>

using namespace std;

typedef struct node 
{
    int data;
    struct node *next;

}
NODE, *PNODE, **PPNODE;

int main()
{
    PNODE newnode = NULL;
    newnode = new NODE;                 //in C ->>> (PNODE)malloc(sizeof(NODE));

    newnode ->data = 11;
    newnode ->next = NULL;

    cout<<newnode->data<<endl;
    
    return EXIT_SUCCESS;
}