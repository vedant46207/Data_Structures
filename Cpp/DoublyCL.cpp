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

class DoublyCL
{
    private :
        PNODE first ;
        PNODE last ;
        int iCount ;

    public :
        DoublyCL()
        {
            first = NULL;
            last = NULL;
            iCount = 0;


        }

        void Display()
        {
            PNODE temp = NULL;
            temp = first;

            do 
            {
                cout<<"| "<<temp->data <<" | <=> ";

                temp = temp->next;

            }while(temp!= first);

            cout<<"NULL \n";
        }

        int Count()
        {
            return iCount ;

        }

        void InsertFirst(int iNo)
        {
            PNODE newnode = NULL;

            newnode = new NODE;

            newnode ->data = iNo;

            newnode ->next = NULL;

            newnode ->prev = NULL;

            if(first == NULL && last == NULL)
            {
                first = newnode;
                last = newnode;
            }
            else 
            {
                newnode ->next = first;
                first = newnode;
                newnode ->next ->prev = newnode;

            }
            last ->next = first;
            first ->prev = last;

            iCount ++;

        }

        void InsertLast(int iNo)
        {
            PNODE newnode = NULL;

            newnode = new NODE;

            newnode ->next = NULL;
            newnode ->prev = NULL;
            newnode ->data = iNo;

            PNODE temp = NULL;

            if(first == NULL && last == NULL)
            {
                first = newnode;
                last = newnode;

            }
            else 
            {

                last ->next = newnode;
                newnode->prev = last;
                last = newnode;
            }

            last ->next = first;
            first ->prev = last;

            iCount ++;

        }

        void InsertAtPos(int iNo, int iPos)
        {
            PNODE newnode = NULL;

            PNODE temp = NULL;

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
                temp = first;

                newnode = new NODE;

                newnode ->data = iNo;
                newnode ->next = NULL;
                newnode ->prev = NULL;

                for(iCnt =1 ; iCnt < iPos -1 ; iCnt++)
                {
                    temp = temp->next;
                }

                newnode->next= temp->next;
                temp->next ->prev = newnode;
                temp->next = newnode;
                newnode->prev = temp;

                iCount ++;

            }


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

                iCount --;
            }
            else 
            {
                first = first->next;

                delete last->next;

                last->next = first;
                first->prev = last;

                iCount --;
            }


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

                iCount --;
            }
            else 
            {
                last = last->prev;
                delete last->next;

                last->next = first;
                first->prev = last;

                iCount --;
            }


        }

        void DeleteAtPos(int iPos)
        {
            PNODE temp = NULL;
            int iCnt =0;

            if(iPos <= 0 || iPos > iCount)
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
            else {

                temp = first;
                for(iCnt = 1; iCnt < iPos -1 ; iCnt ++)
                {
                    temp = temp->next;
                }

                temp->next = temp->next->next;
                delete temp->next ->prev;
                temp->next ->prev = temp;

                iCount --;

            }
        }
};
int main()
{
    DoublyCL obj;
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

    obj.Display();iRet = obj.Count();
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