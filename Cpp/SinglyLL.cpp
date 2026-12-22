#include<iostream>
#include<cstdlib>

using namespace std;

typedef struct node
{
    int data;
    struct node *next;

}
NODE, *PNODE;

class SinglyLL
{

    private :
        PNODE first;
        int iCount = 0;

    public :
        SinglyLL()
        {
            first = NULL;
            iCount = 0;
        }

        ~SinglyLL()
        {
            PNODE temp = NULL;

            while(first != NULL)
            {
                temp = first;
                first = first ->next;
                delete temp;
            }

            iCount = 0;

        }

        void Display()
        {
            PNODE temp = NULL;
            temp = first;

            while(temp != NULL)
            {
                cout<<"| "<<temp->data<<" | -> ";
                temp = temp->next;

            }
            cout<<"NULL"<<endl;


        }
        int Count()
        {
            return iCount;
        }
        void InsertFirst(int iNo)
        {
            PNODE newnode = NULL;

            newnode = new NODE;

            newnode->data = iNo;
            newnode ->next = NULL;

            if(first == NULL)
            {
                first = newnode;
            }
            else 
            {
                newnode->next = first;
                first = newnode;
            }

            iCount ++;
        }
        void InsertLast(int iNo)
        {
            PNODE newnode = NULL;
            PNODE temp = NULL;

            newnode = new NODE;

            newnode->data = iNo;
            newnode ->next = NULL;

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
                newnode ->next = temp->next;
                temp->next = newnode;
            }

            iCount ++;
        }

        void InsertAtPos(int iNo, int iPos)
        {
            int iSize =0;
            int iCnt =0;
            PNODE temp = NULL;
            PNODE newnode = NULL;

            iSize = Count();

            if(iSize <= 0 || iSize > iCount +1)
            {
                cout<<"Invalid Postion \n";

                return;
            }

            if(iPos == 1)
            {
                InsertFirst(iNo);
            }
            else if(iPos == iSize+1)
            {
                InsertLast(iNo);

            }
            else 
            {
                newnode = new NODE;

                newnode ->data = iNo;
                newnode->next = NULL;

                temp = first;

                for(iCnt =1 ; iCnt < iPos-1;iCnt ++)
                {
                    temp = temp->next;
                }

                newnode ->next = temp->next;
                temp->next = newnode;

                iCount ++;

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
            PNODE temp = NULL;

            if(first == NULL)
            {
                return;
            }

            else if(first ->next == NULL)
            {
                delete first;

                iCount --;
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

                iCount --;

            }
        }

        void DeleteAtPos(int iPos)
        {
            int iSize =0;
            int iCnt =0;

            PNODE temp = NULL;
            PNODE target = NULL;

            iSize = Count();

            if(iPos<= 0 || iPos > iSize)
            {
                cout<<"Invalid Postion \n";
                return;
            }
            if(iPos ==1)
            {
                DeleteFirst();
            }

            else if(iPos == iSize )
            {
                DeleteLast();
            }

            else 
            {

                temp =first;

                for(iCnt =1; iCnt <iPos-1 ; iCnt ++)
                {
                    temp = temp->next;
                }

                target = temp->next;

                temp->next = temp->next->next;

                delete target;

                iCount --;

            }
        }
        

};
int main()
{
    SinglyLL obj;

    int iRet =0;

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

    obj.InsertAtPos(105, 4);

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


    obj.DeleteAtPos(3);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of elements are : "<<iRet<<endl;

    return EXIT_SUCCESS;
}