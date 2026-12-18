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
        PNODE newnode = NULL;
        newnode = new NODE;

        newnode ->data = iNo;
        newnode ->next = NULL;
        if(first == NULL)
        {
            first = newnode;
        }
        else 
        {
            newnode ->next = first;
            first =newnode;
        }
        iCount ++;
    }
    void InsertLast(int iNo)
    {
        PNODE newnode = NULL;
        newnode = new NODE;
        
        newnode ->data = iNo;
        newnode ->next = NULL;

        if(first == NULL)
        {
            first = newnode;
        }
        else 
        {
            PNODE temp = NULL;
            temp = first;

            while(temp ->next != NULL)
            {
                temp = temp->next;
            }
            temp->next = newnode;

        }
        iCount ++;
    }
    void InsertAtPos(int iNo,int iPos)
    {

    }

    void DeleteFirst()
    {
        
    }
    void DeleteLast()
    {

    }
    void DeleteAtPos(int iPos)
    {

    }

    void Display()
    {
        PNODE temp = NULL;
        temp = first;
        while(temp != NULL)
        {
            cout<<"| "<<temp->data<<" | -> ";
            temp= temp->next;
        }
        cout<<"NULL\n";
    }
    int Count()
    {
        
        return iCount;
    }
};

int main()
{

    int iRet = 0;
    SinglyLL obj;


    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    obj.Display();

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    obj.Display();


    return EXIT_SUCCESS;
}