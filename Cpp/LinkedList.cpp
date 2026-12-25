#include<iostream>
#include<cstdlib>

using namespace std;

struct Snode
{
    int data;
    struct Snode *next;
};

struct Dnode
{
    int data;
    struct Dnode *next;
    struct Dnode *prev;

};

class SinglyLL
{
    private :
        int iCount ;
        struct Snode *first;

    public : 
        SinglyLL()
        {
            iCount =0;
            first = NULL;
        }

        void Display()
        {
            struct Snode *temp = NULL;
            temp = first;

            while(temp != NULL)
            {
                cout<<"| "<<temp->data <<" | -> ";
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
            struct Snode *newnode = NULL;

            newnode = new struct Snode;

            newnode ->data = iNo;
            newnode ->next = NULL;

            if(first == NULL)
            {
                first= newnode;

            }
            else 
            {
                newnode->next = first;
                first =newnode;

            }
            iCount ++;
        }

        void InsertLast(int iNo)
        {
            struct Snode *newnode =NULL;

            newnode = new struct Snode;

            newnode ->data = iNo;
            newnode ->next = NULL;

            struct Snode *temp = NULL;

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
            }

            iCount ++;
        }

        void DeleteFirst()
        {

            struct Snode *temp = NULL;

            if(first == NULL)
            {
                return;
            }
            else if(first->next == NULL)
            {
                delete first;
                first = NULL;

                iCount --;
            }
            else 
            {
                temp = first;
                first = first->next;
                delete temp;

                iCount --;
            }
        }

        void DeleteLast()
        {
            struct Snode *temp = NULL;

            if(first == NULL)
            {
                return;

            }
            else if(first ->next == NULL)
            {
                delete first;
                first= NULL;

                iCount --;
            }
            else 
            {
                temp = first;

                while(temp->next ->next != NULL)
                {
                    temp = temp->next;
                }

                delete temp->next;
                temp ->next = NULL;

                iCount --;
            }
        }

        void InsertAtPos(int iNo, int iPos)
        {
            struct Snode *newnode = NULL;
            struct Snode *temp = NULL;

            int iCnt =0;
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
                temp =first;

                newnode = new struct Snode;

                newnode ->data = iNo;
                newnode ->next = NULL;

                for(iCnt =1 ; iCnt < iPos -1 ; iCnt ++)
                {
                    temp = temp->next;

                }
                newnode ->next = temp->next;
                temp->next = newnode;

                iCount ++;
            }

        }

        void DeleteAtPos(int iPos)
        {
            struct Snode *temp = NULL;
            struct Snode *target = NULL;
            int iCnt =0;

            if(iPos <= 0 || iPos > iCount +1)
            {
                cout<<"Invalid Postion \n";
                return;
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

                for(iCnt =1 ; iCnt < iPos -1 ; iCnt ++)
                {
                    temp = temp->next;
                }
                target = temp->next;

                temp->next = target ->next;

                delete target;

                iCount --;


            }
        }
};
int main()
{

    SinglyLL obj;
    int iRet= 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of elements are : "<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of elements are : "<<iRet<<endl;

    obj.DeleteFirst();
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of elements are : "<<iRet<<endl;

    obj.DeleteLast();
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of elements are : "<<iRet<<endl;


    obj.InsertAtPos(105, 3);
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of elements are : "<<iRet<<endl;

    obj.DeleteAtPos( 3);
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of elements are : "<<iRet<<endl;


    return EXIT_SUCCESS;
}

