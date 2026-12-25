#include<iostream>
#include<cstdlib>

using namespace std;

template <typename T>
struct Snode
{
    T data;
    struct Snode<T> *next;
};

template <typename T>
struct Dnode
{
    T data;
    struct Dnode<T> *next;
    struct Dnode<T> *prev;
};

////////////////////////////////////////////////////////////
//
//          Singly Linear Linked List
//
////////////////////////////////////////////////////////////

template <typename T>
class SinglyLL
{
    private :
        struct Snode<T> *first;
        struct Snode<T> *last;
        int iCount;

    public :

        SinglyLL()
        {
            first = NULL;
            last = NULL;
            iCount = 0;
        }

        ~SinglyLL()
        {
            while(first != NULL)
            {
                DeleteFirst();
            }
        }

        void Display()
        {
            struct Snode<T> *temp = NULL;

            temp = first;

            while(temp != NULL)
            {
                cout<<"| "<<temp->data<<" | -> ";
                temp = temp->next;
            }

            cout<<"NULL\n";
        }

        int Count()
        {
            return iCount;
        }

        bool IsEmpty()
        {
            return (first == NULL);
        }

        T GetFirst()
        {
            if(first == NULL)
            {
                cout<<"Linked List is empty\n";
                return T();
            }

            return first->data;
        }

        void InsertFirst(T iNo)
        {
            struct Snode<T> *newnode = NULL;

            newnode = new struct Snode<T>;

            newnode->data = iNo;
            newnode->next = NULL;

            if(first == NULL)
            {
                first = newnode;
                last = newnode;
            }
            else
            {
                newnode->next = first;
                first = newnode;
            }

            iCount++;
        }

        void InsertLast(T iNo)
        {
            struct Snode<T> *newnode = NULL;

            newnode = new struct Snode<T>;

            newnode->data = iNo;
            newnode->next = NULL;

            if(first == NULL)
            {
                first = newnode;
                last = newnode;
            }
            else
            {
                last->next = newnode;
                last = newnode;
            }

            iCount++;
        }

        void DeleteFirst()
        {
            struct Snode<T> *temp = NULL;

            if(first == NULL)
            {
                return;
            }
            else if(first->next == NULL)
            {
                delete first;

                first = NULL;
                last = NULL;
            }
            else
            {
                temp = first;
                first = first->next;

                delete temp;
            }

            iCount--;
        }

        void DeleteLast()
        {
            struct Snode<T> *temp = NULL;

            if(first == NULL)
            {
                return;
            }
            else if(first->next == NULL)
            {
                delete first;

                first = NULL;
                last = NULL;
            }
            else
            {
                temp = first;

                while(temp->next != last)
                {
                    temp = temp->next;
                }

                delete last;

                last = temp;
                last->next = NULL;
            }

            iCount--;
        }

        void InsertAtPos(T iNo, int iPos)
        {
            struct Snode<T> *temp = NULL;
            struct Snode<T> *newnode = NULL;

            int iCnt = 0;

            if(iPos <= 0 || iPos > iCount + 1)
            {
                cout<<"Invalid Position\n";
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
                temp = first;

                newnode = new struct Snode<T>;

                newnode->data = iNo;
                newnode->next = NULL;

                for(iCnt = 1; iCnt < iPos - 1; iCnt++)
                {
                    temp = temp->next;
                }

                newnode->next = temp->next;
                temp->next = newnode;

                iCount++;
            }
        }

        void DeleteAtPos(int iPos)
        {
            struct Snode<T> *temp = NULL;
            struct Snode<T> *target = NULL;

            int iCnt = 0;

            if(iPos <= 0 || iPos > iCount)
            {
                cout<<"Invalid Position\n";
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
                temp = first;

                for(iCnt = 1; iCnt < iPos - 1; iCnt++)
                {
                    temp = temp->next;
                }

                target = temp->next;
                temp->next = target->next;

                delete target;

                iCount--;
            }
        }
};

////////////////////////////////////////////////////////////
//
//          Singly Circular Linked List
//
////////////////////////////////////////////////////////////

template <typename T>
class SinglyCL
{
    private :
        struct Snode<T> *first;
        struct Snode<T> *last;
        int iCount;

    public :

        SinglyCL()
        {
            first = NULL;
            last = NULL;
            iCount = 0;
        }

        ~SinglyCL()
        {
            while(first != NULL)
            {
                DeleteFirst();
            }
        }

        void Display()
        {
            struct Snode<T> *temp = NULL;

            if(first == NULL)
            {
                cout<<"Linked List is empty\n";
                return;
            }

            temp = first;

            do
            {
                cout<<"| "<<temp->data<<" | -> ";

                temp = temp->next;

            }while(temp != first);

            cout<<endl;
        }

        int Count()
        {
            return iCount;
        }

        void InsertFirst(T iNo)
        {
            struct Snode<T> *newnode = NULL;

            newnode = new struct Snode<T>;

            newnode->data = iNo;
            newnode->next = NULL;

            if(first == NULL && last == NULL)
            {
                first = newnode;
                last = newnode;
            }
            else
            {
                newnode->next = first;
                first = newnode;
            }

            last->next = first;

            iCount++;
        }

        void InsertLast(T iNo)
        {
            struct Snode<T> *newnode = NULL;

            newnode = new struct Snode<T>;

            newnode->data = iNo;
            newnode->next = NULL;

            if(first == NULL && last == NULL)
            {
                first = newnode;
                last = newnode;
            }
            else
            {
                last->next = newnode;
                last = newnode;
            }

            last->next = first;

            iCount++;
        }

        void DeleteFirst()
        {
            if(first == NULL && last == NULL)
            {
                return;
            }
            else if(first == last)
            {
                delete first;

                first = NULL;
                last = NULL;
            }
            else
            {
                first = first->next;

                delete last->next;

                last->next = first;
            }

            iCount--;
        }

        void DeleteLast()
        {
            struct Snode<T> *temp = NULL;

            if(first == NULL && last == NULL)
            {
                return;
            }
            else if(first == last)
            {
                delete first;

                first = NULL;
                last = NULL;
            }
            else
            {
                temp = first;

                while(temp->next != last)
                {
                    temp = temp->next;
                }

                last = temp;

                delete last->next;

                last->next = first;
            }

            iCount--;
        }

        void InsertAtPos(T iNo, int iPos)
        {
            struct Snode<T> *temp = NULL;
            struct Snode<T> *newnode = NULL;

            int iCnt = 0;

            if(iPos <= 0 || iPos > iCount + 1)
            {
                cout<<"Invalid Position\n";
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
                temp = first;

                newnode = new struct Snode<T>;

                newnode->data = iNo;
                newnode->next = NULL;

                for(iCnt = 1; iCnt < iPos - 1; iCnt++)
                {
                    temp = temp->next;
                }

                newnode->next = temp->next;
                temp->next = newnode;

                iCount++;
            }
        }

        void DeleteAtPos(int iPos)
        {
            struct Snode<T> *temp = NULL;
            struct Snode<T> *target = NULL;

            int iCnt = 0;

            if(iPos <= 0 || iPos > iCount)
            {
                cout<<"Invalid Position\n";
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
                temp = first;

                for(iCnt = 1; iCnt < iPos - 1; iCnt++)
                {
                    temp = temp->next;
                }

                target = temp->next;
                temp->next = target->next;

                delete target;

                iCount--;
            }
        }
};

////////////////////////////////////////////////////////////
//
//          Doubly Linear Linked List
//
////////////////////////////////////////////////////////////

template <typename T>
class DoublyLL
{
    private :
        struct Dnode<T> *first;
        int iCount;

    public :

        DoublyLL()
        {
            first = NULL;
            iCount = 0;
        }

        ~DoublyLL()
        {
            while(first != NULL)
            {
                DeleteFirst();
            }
        }

        void Display()
        {
            struct Dnode<T> *temp = NULL;

            temp = first;

            while(temp != NULL)
            {
                cout<<"| "<<temp->data<<" | <=> ";

                temp = temp->next;
            }

            cout<<"NULL\n";
        }

        int Count()
        {
            return iCount;
        }

        void InsertFirst(T iNo)
        {
            struct Dnode<T> *newnode = NULL;

            newnode = new struct Dnode<T>;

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

        void InsertLast(T iNo)
        {
            struct Dnode<T> *newnode = NULL;
            struct Dnode<T> *temp = NULL;

            newnode = new struct Dnode<T>;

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

        void DeleteFirst()
        {
            struct Dnode<T> *temp = NULL;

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
            struct Dnode<T> *temp = NULL;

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

        void InsertAtPos(T iNo, int iPos)
        {
            struct Dnode<T> *temp = NULL;
            struct Dnode<T> *newnode = NULL;

            int iCnt = 0;

            if(iPos <= 0 || iPos > iCount + 1)
            {
                cout<<"Invalid Position\n";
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
                temp = first;

                newnode = new struct Dnode<T>;

                newnode->data = iNo;
                newnode->next = NULL;
                newnode->prev = NULL;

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

        void DeleteAtPos(int iPos)
        {
            struct Dnode<T> *temp = NULL;

            int iCnt = 0;

            if(iPos <= 0 || iPos > iCount)
            {
                cout<<"Invalid Position\n";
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
                temp = first;

                for(iCnt = 1; iCnt < iPos - 1; iCnt++)
                {
                    temp = temp->next;
                }

                temp->next = temp->next->next;

                delete temp->next->prev;

                temp->next->prev = temp;

                iCount--;
            }
        }
};

////////////////////////////////////////////////////////////
//
//          Doubly Circular Linked List
//
////////////////////////////////////////////////////////////

template <typename T>
class DoublyCL
{
    private :
        struct Dnode<T> *first;
        struct Dnode<T> *last;
        int iCount;

    public :

        DoublyCL()
        {
            first = NULL;
            last = NULL;
            iCount = 0;
        }

        ~DoublyCL()
        {
            while(first != NULL)
            {
                DeleteFirst();
            }
        }

        void Display()
        {
            struct Dnode<T> *temp = NULL;

            if(first == NULL)
            {
                cout<<"Linked List is empty\n";
                return;
            }

            temp = first;

            do
            {
                cout<<"| "<<temp->data<<" | <=> ";

                temp = temp->next;

            }while(temp != first);

            cout<<endl;
        }

        int Count()
        {
            return iCount;
        }

        void InsertFirst(T iNo)
        {
            struct Dnode<T> *newnode = NULL;

            newnode = new struct Dnode<T>;

            newnode->data = iNo;
            newnode->next = NULL;
            newnode->prev = NULL;

            if(first == NULL && last == NULL)
            {
                first = newnode;
                last = newnode;
            }
            else
            {
                newnode->next = first;
                first->prev = newnode;

                first = newnode;
            }

            last->next = first;
            first->prev = last;

            iCount++;
        }

        void InsertLast(T iNo)
        {
            struct Dnode<T> *newnode = NULL;

            newnode = new struct Dnode<T>;

            newnode->data = iNo;
            newnode->next = NULL;
            newnode->prev = NULL;

            if(first == NULL && last == NULL)
            {
                first = newnode;
                last = newnode;
            }
            else
            {
                last->next = newnode;
                newnode->prev = last;

                last = newnode;
            }

            last->next = first;
            first->prev = last;

            iCount++;
        }

        void DeleteFirst()
        {
            if(first == NULL && last == NULL)
            {
                return;
            }
            else if(first == last)
            {
                delete first;

                first = NULL;
                last = NULL;
            }
            else
            {
                first = first->next;

                delete last->next;

                first->prev = last;
                last->next = first;
            }

            iCount--;
        }

        void DeleteLast()
        {
            if(first == NULL && last == NULL)
            {
                return;
            }
            else if(first == last)
            {
                delete first;

                first = NULL;
                last = NULL;
            }
            else
            {
                last = last->prev;

                delete first->prev;

                first->prev = last;
                last->next = first;
            }

            iCount--;
        }

        void InsertAtPos(T iNo, int iPos)
        {
            struct Dnode<T> *newnode = NULL;
            struct Dnode<T> *temp = NULL;

            int iCnt = 0;

            if(iPos <= 0 || iPos > iCount + 1)
            {
                cout<<"Invalid Position\n";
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
                temp = first;

                for(iCnt = 1; iCnt < iPos - 1; iCnt++)
                {
                    temp = temp->next;
                }

                newnode = new struct Dnode<T>;

                newnode->data = iNo;
                newnode->next = NULL;
                newnode->prev = NULL;

                newnode->next = temp->next;
                temp->next->prev = newnode;

                temp->next = newnode;
                newnode->prev = temp;

                iCount++;
            }
        }

        void DeleteAtPos(int iPos)
        {
            struct Dnode<T> *temp = NULL;

            int iCnt = 0;

            if(iPos <= 0 || iPos > iCount)
            {
                cout<<"Invalid Position\n";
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
                temp = first;

                for(iCnt = 1; iCnt < iPos - 1; iCnt++)
                {
                    temp = temp->next;
                }

                temp->next = temp->next->next;

                delete temp->next->prev;

                temp->next->prev = temp;

                iCount--;
            }
        }
};

////////////////////////////////////////////////////////////
//
//          Stack Using Singly Linear Linked List
//
////////////////////////////////////////////////////////////

template <typename T>
class Stack
{
    private :
        SinglyLL<T> obj;

    public :

        void Push(T iNo)
        {
            obj.InsertFirst(iNo);
        }

        T Pop()
        {
            T iRet = T();

            if(obj.IsEmpty())
            {
                cout<<"Stack is empty\n";
                return T();
            }

            iRet = obj.GetFirst();

            obj.DeleteFirst();

            return iRet;
        }

        T Peek()
        {
            if(obj.IsEmpty())
            {
                cout<<"Stack is empty\n";
                return T();
            }

            return obj.GetFirst();
        }

        bool IsEmpty()
        {
            return obj.IsEmpty();
        }

        void Display()
        {
            obj.Display();
        }

        int Count()
        {
            return obj.Count();
        }
};

////////////////////////////////////////////////////////////
//
//          Queue Using Singly Linear Linked List
//
////////////////////////////////////////////////////////////

template <typename T>
class Queue
{
    private :
        SinglyLL<T> obj;

    public :

        void Enqueue(T iNo)
        {
            obj.InsertLast(iNo);
        }

        T Dequeue()
        {
            T iRet = T();

            if(obj.IsEmpty())
            {
                cout<<"Queue is empty\n";
                return T();
            }

            iRet = obj.GetFirst();

            obj.DeleteFirst();

            return iRet;
        }

        T Front()
        {
            if(obj.IsEmpty())
            {
                cout<<"Queue is empty\n";
                return T();
            }

            return obj.GetFirst();
        }

        bool IsEmpty()
        {
            return obj.IsEmpty();
        }

        void Display()
        {
            obj.Display();
        }

        int Count()
        {
            return obj.Count();
        }
};

////////////////////////////////////////////////////////////
//
//          Entry Point Function
//
////////////////////////////////////////////////////////////

int main()
{

    return EXIT_SUCCESS;
}