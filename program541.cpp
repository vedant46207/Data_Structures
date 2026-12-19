#include<iostream>
#include<cstdlib>

using namespace std;

typedef struct node
{
    int data;
    struct node *next;

}NODE, *PNODE;

class SinglyCL
{
    private:

        PNODE first;
        PNODE last;
        int iCount;

    public:

        SinglyCL()
        {
            cout << "Object created successfully\n";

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

            cout << "Object destroyed successfully\n";
        }

        SinglyCL(const SinglyCL&) = delete;
        SinglyCL& operator=(const SinglyCL&) = delete;

        void InsertFirst(int iNo)
        {
            PNODE newn = NULL;

            newn = new NODE;

            newn->data = iNo;
            newn->next = NULL;

            if(first == NULL && last == NULL)
            {
                first = newn;
                last = newn;
            }
            else
            {
                newn->next = first;
                first = newn;
            }

            last->next = first;

            iCount++;
        }

        void InsertLast(int iNo)
        {
            PNODE newn = NULL;

            newn = new NODE;

            newn->data = iNo;
            newn->next = NULL;

            if(first == NULL && last == NULL)
            {
                first = newn;
                last = newn;
            }
            else
            {
                last->next = newn;
                last = newn;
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
            PNODE temp = NULL;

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

                delete last;

                last = temp;
                last->next = first;
            }

            iCount--;
        }

        void InsertAtPos(int iNo, int iPos)
        {
            PNODE temp = NULL;
            PNODE newn = NULL;

            int iCnt = 0;
            int iSize = 0;

            iSize = Count();

            if(iPos < 1 || iPos > iSize + 1)
            {
                cout << "Invalid position\n";
                return;
            }

            if(iPos == 1)
            {
                InsertFirst(iNo);
            }
            else if(iPos == iSize + 1)
            {
                InsertLast(iNo);
            }
            else
            {
                newn = new NODE;

                newn->data = iNo;
                newn->next = NULL;

                temp = first;

                for(iCnt = 1; iCnt < iPos - 1; iCnt++)
                {
                    temp = temp->next;
                }

                newn->next = temp->next;
                temp->next = newn;

                iCount++;
            }
        }

        void DeleteAtPos(int iPos)
        {
            PNODE temp = NULL;
            PNODE target = NULL;

            int iCnt = 0;
            int iSize = 0;

            iSize = Count();

            if(iPos < 1 || iPos > iSize)
            {
                cout << "Invalid position\n";
                return;
            }

            if(iPos == 1)
            {
                DeleteFirst();
            }
            else if(iPos == iSize)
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

        void Display()
        {
            PNODE temp = NULL;

            if(first == NULL && last == NULL)
            {
                cout << "Linked List is empty\n";
                return;
            }

            temp = first;

            do
            {
                cout << "| " << temp->data << " | -> ";

                temp = temp->next;

            }while(temp != first);

            cout << "(First Node)\n";
        }

        int Count()
        {
            return iCount;
        }
};

int main()
{
    SinglyCL obj;

    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.InsertLast(101);
    obj.InsertLast(111);

    obj.Display();

    iRet = obj.Count();
    cout << "Number of nodes are : " << iRet << "\n";

    obj.InsertAtPos(75, 4);

    obj.Display();

    obj.DeleteAtPos(4);

    obj.Display();

    obj.DeleteFirst();
    obj.DeleteLast();

    obj.Display();

    iRet = obj.Count();
    cout << "Number of nodes are : " << iRet << "\n";

    return EXIT_SUCCESS;
}