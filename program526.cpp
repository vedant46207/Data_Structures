#include<iostream>
#include<cstdlib>

using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node *PNODE;

#pragma pack(1)                             
class DoublyLL
{
    public :
    PNODE first ;
    int iCount ;

    DoublyLL()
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
        newnode ->prev = NULL;

        if(first == NULL)
        {
            first = newnode;
        }
        else 
        {
            newnode ->next = first;
            first ->prev = newnode;
            first = newnode;
        }
        iCount++;
    }
    void InsertLast(int iNo)
    {
        PNODE temp = NULL;
        PNODE newnode = NULL;
        newnode = new NODE;
        newnode ->data = iNo;
        newnode ->next = NULL;
        newnode ->prev = NULL;

        if(first == NULL)
        {
            first = newnode;
        }
        else 
        {
            temp = first;
            while(temp ->next != NULL)
            {
                temp = temp->next;
            }
            temp->next = newnode;
            newnode ->prev = temp;

        }
        iCount++;

    }
    void InsertAtPos(int iNo,int iPos)
    {
        PNODE temp = NULL;
        if(iPos <= 0 || iPos > iCount +1)
        {
            cout <<"Invalid position \n";

            return;
        }

        if(iPos == 1)
        {
            InsertFirst(iNo);
        }
        else if(iPos == iCount+1)
        {
            InsertLast(iNo);
        }
        else 
        {
            temp = first; 
            int iCnt =0;
            PNODE newnode = NULL;
            newnode = new NODE;
            newnode ->data = iNo;
            newnode ->next = NULL;
            newnode ->prev = NULL;

            for(iCnt =1 ;iCnt < iPos-1; iCnt ++)
            {
                temp = temp->next;
            }           
            newnode ->next = temp->next;
            temp->next->prev = newnode;
            newnode ->prev = temp;
            temp->next = newnode;

            iCount++;
        }

    }

    void DeleteFirst()
    {
        PNODE temp = NULL;
        if(first == NULL)
        {
            return;
        }
        else if(first ->next == NULL)
        {
            delete first;
            iCount--;
        }
        else 
        {
            temp = first;
            first = first ->next;
            first->prev = NULL;
            delete temp;
            iCount--;
        }
        
        
    }
    void DeleteLast()
    {   
        PNODE temp = NULL;
        PNODE target = NULL;
        if(first == NULL)
        {
            return;
        }
        else if(first ->next == NULL)
        {
            delete first;
            iCount--;
        }
        else 
        {
            temp = first;
            while(temp->next->next != NULL)
            {
                temp = temp->next;
            }
            target = temp->next;
            temp->next = temp->next->next;
            target->next->prev= temp;
            delete target ;

            iCount--;
        }

        iCount--;
    }
    void DeleteAtPos(int iPos)
    {  
        PNODE temp = NULL;
        PNODE target = NULL; 
        int iCnt =0;
        if(iPos < 1 || iPos > iCount)
        {
            return;
        }

        if(iPos == 1)
        {
            DeleteFirst();
        }
        else if (iPos == iCount )
        {
            DeleteLast();
        }
        else 
        {
            temp = first;
            for(iCnt =1; iCnt < iPos -1 ; iCnt ++)
            {
                temp = temp->next;
            }
            target = temp->next;

            temp ->next = temp ->next->next;
            temp ->next->prev = temp;

            delete target ;
            iCount --;
        }

    }

    void Display()
    {
        PNODE temp = first;
        while(temp!= NULL)
        {
            cout<<"| "<<temp->data<<" | <=> ";
            temp = temp->next;
        }
        cout<<"NULL"<<endl;
    }
    int Count()
    {
        
        return iCount;
    }
};

int main()
{

    DoublyLL obj;


    return EXIT_SUCCESS;
}