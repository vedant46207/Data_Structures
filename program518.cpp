#include<iostream>
#include<cstdlib>

using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;

#pragma pack(1)                             
class SinglyLL
{
    public :
    PNODE first ;
    int iCount ;

    SinglyLL()
    {

        cout<<"Object of singlyLL created successfully \n";
        
        first = NULL;
        iCount =0;
    }

    void InsertFirst(int iNo)
    {
        iCount++;
    }
    void InsertLast(int iNo)
    {
        iCount++;

    }
    void InsertAtPos(int iNo,int iPos)
    {
        iCount++;

    }

    void DeleteFirst()
    {
        iCount--;
        
    }
    void DeleteLast()
    {
        iCount--;
    }
    void DeleteAtPos(int iPos)
    {
        iCount--;
    }

    void Display()
    {

    }
    int Count()
    {
        
        return iCount;
    }
};

int main()
{

    SinglyLL obj;


    return EXIT_SUCCESS;
}