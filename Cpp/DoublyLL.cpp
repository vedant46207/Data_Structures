#include<iostream>

#include<cstdlib>

using namespace std;

typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;

}
NODE, *PNODE;

class DoublyLL
{

    private :
        PNODE first;
        int iCount ;

    public :

        DoublyLL()
        {
            first = NULL;
            iCount =0;
        }

        ~DoublyLL()
        {
            PNODE temp = NULL;
            temp = first;
            while(first != NULL)
            {
                temp = first;
                first = first ->next;
                delete temp;
            }

        }

        void Display()
        {
            PNODE temp = NULL;

            temp = first;


            while(temp != NULL)
            {
                cout<<"| "<<temp->data << " | <=> ";

                temp = temp->next;
            }

            cout<<"NULL\n";
        }

        int Count()
        {
            return iCount;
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
            iCount ++;

        }
        void InsertLast(int iNo)
        {
            PNODE newnode = NULL;

            PNODE temp = NULL;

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

                while(temp ->next != NULL )
                {
                    temp= temp->next;

                }

                newnode ->prev = temp;
                temp->next = newnode;

            }
            iCount ++;

        }

        void DeleteFirst()
        {
            PNODE temp = NULL;

            if(first == NULL)
            {
                return;
            }
            else if(first ->next== NULL)
            {
                delete first;

                first = NULL;

                iCount --;
            }

            else 
            {
                temp = first;

                first = first ->next;

                first ->prev = NULL;

                delete temp;

                iCount --;

            }
        }
        void DeleteLast()
        {
            PNODE temp = NULL;

            if(first == NULL)
            {
                return;
            }
            else if(first ->next== NULL)
            {
                delete first;

                first = NULL;

                iCount --;
            }

            else 
            {
                temp = first;

                while(temp->next->next != NULL)
                {
                    temp= temp->next;
                }

                delete temp->next;

                temp->next = NULL;

            }
        }

        void InsertAtPos(int iNo, int iPos)
        {
            PNODE newnode =NULL;

            PNODE temp = NULL;

            int iCnt =0;

            if(iPos <= 0 || iPos > iCount+1)
            {
                cout<<"Invalid postion \n";
                return ;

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

                newnode ->next = NULL;

                newnode ->prev = NULL;

                temp = first;

                for(iCnt =1 ; iCnt < iPos -1 ;iCnt ++)
                {
                    temp = temp->next;
                }

                newnode ->next = temp->next;

                temp->next->prev = newnode;

                temp->next = newnode;

                newnode ->prev = temp;

            }
        }
        void DeleteAtPos(int iPos)
        {
            PNODE temp = NULL;

            PNODE target = NULL;

            int iCnt =0;

            if(iPos <= 0 || iPos > iCount+1)
            {
                cout<<"Invalid postion \n";

                return ;

            }

            if(iPos == 1)
            {
                DeleteFirst();
            }
            else if(iPos == iCount +1)
            {
                DeleteLast();
            }
            else 
            {

                temp = first;

                for(iCnt =1 ; iCnt < iPos -1 ;iCnt ++)
                {
                    temp = temp->next;
                }

                target = temp->next ;

                temp->next = target ->next;
                
                target ->next ->prev = temp;

                delete target;

                iCount --;


            }
        }
};

int main()
{
    DoublyLL obj;

    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;


    obj.DeleteFirst();

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.InsertAtPos(105, 3);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;


    obj.DeleteLast();

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    obj.DeleteAtPos(3);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;



    return EXIT_SUCCESS;
}