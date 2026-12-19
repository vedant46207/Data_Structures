#include<iostream>
#include<cstdlib>

using namespace std;

typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;

} NODE, *PNODE;

class DoublyLL
{
    public :

    PNODE first;
    int iCount;

    DoublyLL()
    {
        first = NULL;
        iCount = 0;
    }

    void InsertFirst(int iNo)
    {
        PNODE newnode = NULL;

        newnode = new NODE;
        newnode->data = iNo;
        newnode->next = NULL;
        newnode->prev = NULL;

        if(first == NULL)
        {
            first = newnode;
        }
        else
        {
            newnode->next = first;
            first->prev = newnode;
            first = newnode;
        }

        iCount++;                     
    }

    void InsertLast(int iNo)
    {
        PNODE newnode = NULL;
        PNODE temp = NULL;

        newnode = new NODE;
        newnode->data = iNo;
        newnode->next = NULL;
        newnode->prev = NULL;

        if(first == NULL)
        {
            first = newnode;
        }
        else
        {
            temp = first;

            while(temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newnode;
            newnode->prev = temp;
        }

        iCount++;                     
    }

    void InsertAtPos(int iNo, int iPos)
    {
        if(iPos <= 0 || iPos > iCount + 1)
        {
            return;
        }

        if(iPos == 1)
        {
            InsertFirst(iNo);
        }
        else if(iPos == iCount + 1)
        {
            InsertLast(iNo);
        }
        else
        {
            PNODE newnode = NULL;
            PNODE temp = NULL;
            int iCnt = 0;

            newnode = new NODE;
            newnode->data = iNo;      
            newnode->next = NULL;
            newnode->prev = NULL;

            temp = first;

            for(iCnt = 1; iCnt < iPos - 1; iCnt++)
            {
                temp = temp->next;
            }

            newnode->next = temp->next;
            temp->next->prev = newnode;
            temp->next = newnode;
            newnode->prev = temp;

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
        else if(first->next == NULL)
        {
            delete first;
            first = NULL;             
        }
        else
        {
            temp = first;
            first = first->next;      
            first->prev = NULL;
            delete temp;              
        }

        iCount--;                   
    }

    void DeleteLast()
    {
        PNODE temp = NULL;

        if(first == NULL)
        {
            return;
        }
        else if(first->next == NULL)
        {
            delete first;
            first = NULL;      
        }
        else
        {
            temp = first;

            while(temp->next->next != NULL)
            {
                temp = temp->next;
            }

            delete temp->next;
            temp->next = NULL;
        }

        iCount--;   
    }

    void DeleteAtPos(int iPos) 
    {
        if(iPos <= 0 || iPos > iCount)
        {
            return;
        }

        if(iPos == 1)
        {
            DeleteFirst();
        }
        else if(iPos == iCount)
        {
            DeleteLast();
        }
        else
        {
            PNODE temp = NULL;
            PNODE target = NULL;
            int iCnt = 0;

            temp = first;

            for(iCnt = 1; iCnt < iPos - 1; iCnt++)
            {
                temp = temp->next;
            }

            target = temp->next;
            temp->next = target->next;
            target->next->prev = temp;

            delete target;

            iCount--; 
        }
    }

    void Display()
    {
        PNODE temp = first;

        cout<<"NULL <=> ";

        while(temp != NULL)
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

    ~DoublyLL()
    {
        while(first != NULL)
        {
            DeleteFirst();
        }
    }

    DoublyLL(const DoublyLL&) = delete;
    DoublyLL& operator=(const DoublyLL&) = delete;

}; 

int main()
{
    DoublyLL obj;

    obj.InsertFirst(30);
    obj.InsertFirst(20);
    obj.InsertFirst(10);

    obj.InsertLast(40);
    obj.InsertLast(50);

    obj.Display();

    obj.InsertAtPos(25, 3);
    obj.Display();

    obj.DeleteFirst();
    obj.DeleteLast();
    obj.DeleteAtPos(2);

    obj.Display();

    cout<<"Number of elements are : "<<obj.Count()<<endl;

    return EXIT_SUCCESS;
}