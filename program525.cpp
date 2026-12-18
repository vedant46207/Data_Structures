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
        PNODE temp =NULL;
        PNODE newnode =NULL;

        if(iPos <= 0 || iPos > iCount +1)
        {
            return;
        }
        
        if(iPos == 1)
        {
            InsertFirst(iNo);
        }
        else if(iPos == iCount +1)
        {
            InsertLast(iNo);
        }
        else 
        {
            newnode = new NODE;
            newnode ->data = iNo;
            newnode->next = NULL;
            int iCnt =0;
            temp = first;
            for(iCnt =1; iCnt < iPos-1 ; iCnt ++)
            {
                temp = temp->next;
            }

            newnode->next = temp->next;
            temp->next = newnode;

            iCount ++;
        }
    }

    void DeleteFirst()
    {
        if(first == NULL)
        {
            return;
        }
        else if(first ->next == NULL)
        {
            delete first;
            first =NULL;
            iCount --;
        }
        else 
        {
            PNODE temp =NULL;
            temp = first;
            first = first ->next;
            delete temp;
            iCount --;
        }

    }
    void DeleteLast()
    {
        if(first == NULL)
        {
            return;
        }
        else if(first ->next == NULL)
        {
            delete first;
            first = NULL;
            iCount --;
        }
        else 
        {
            PNODE temp =NULL;
            temp =first;
            while(temp->next->next != NULL)
            {
                temp =temp ->next;
            }
            delete temp->next;
            temp->next = NULL;
            iCount --;
        }
    }
    void DeleteAtPos(int iPos)
    {
        PNODE temp =NULL;
        PNODE target =NULL;

        if(iPos <= 0 || iPos > iCount )
        {
            return;
        }
        
        if(iPos == 1)
        {
            DeleteFirst();
        }
        else if(iPos == iCount )
        {
            DeleteLast();
        }
        else 
        {
            temp = first;
            int iCnt =0;
            for(iCnt =1; iCnt < iPos-1; iCnt++)
            {
                temp = temp->next;

            }
            target = temp->next;
            temp->next= temp->next->next;
            delete target;
            iCount --;

        }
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

    obj.InsertAtPos(105,5);
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    obj.Display();


    obj.DeleteAtPos(5);
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    obj.Display();

    return EXIT_SUCCESS;
}