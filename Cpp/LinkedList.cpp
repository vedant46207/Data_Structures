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


class SinglyCL
{
    private :
        int iCount ;
        struct Snode *first;
        struct Snode *last;

    public :
        SinglyCL()
        {
            iCount = 0;
            first = NULL;
            last = NULL;
        }

        void Display()
        {
            struct Snode *temp = NULL;

            temp = first;

            do 
            {
                cout<<"| "<<temp->data<<" | -> ";
                temp = temp->next;
            }
            while(temp!= last->next);

            cout<<endl;
            
        }

        int Count()
        {
            return iCount;
        }

        void InsertFirst(int iNo)
        {
            struct Snode *newnode = NULL;

            newnode = new struct Snode;

            newnode->data = iNo;
            newnode->next = NULL;

            if(first == NULL && last == NULL)
            {
                first = newnode;
                last = newnode ;
            }
            else 
            {
                newnode->next = first;

                first = newnode;

            }
            last ->next = first;

            iCount ++;
        }

        void InsertLast(int iNo)
        {
            struct Snode *newnode = NULL;

            newnode = new struct Snode;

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
            last ->next = first;

            iCount ++;
        }

        void DeleteFirst()
        {

            if(first == NULL && last == NULL)
            {
                cout<<"Invalid Postion \n";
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

                iCount --;
            }
            last->next =first;
        }


        void DeleteLast()
        {
            struct Snode *temp = NULL;

            if(first == NULL && last == NULL)
            {
                cout<<"Invalid Postion \n";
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

                temp = first;

                while(temp->next != last)
                {
                    temp = temp->next;
                }
                last = temp;
                delete last->next;

                iCount --;
            }
            last->next =first;
        }

        void InsertAtPos(int iNo, int iPos)
        {
            struct Snode *temp = NULL;
            struct Snode *newnode = NULL;
            int iCnt =0;

            if(iPos <= 0 || iPos > iCount +1)
            {
                cout<<"Invalid Postion \n";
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

                newnode = new struct Snode;

                newnode ->data = iNo;

                newnode ->next = NULL;

                for(iCnt =1 ; iCnt <iPos -1 ;iCnt ++)
                {
                    temp =temp->next;
                }

                newnode ->next = temp->next;
                temp ->next = newnode;

                iCount ++;
                

            }

        }
        void DeleteAtPos(int iPos)
        {
            struct Snode *temp = NULL;
            struct Snode *target = NULL;

            int iCnt =0;

            if(iPos <= 0 || iPos > iCount )
            {
                cout<<"Invalid Postion \n";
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

                for(iCnt =1 ; iCnt <iPos -1 ;iCnt ++)
                {
                    temp =temp->next;
                }
                target = temp->next;
                temp->next = target ->next;

                delete target;

                iCount --;
                

            }

        }



};


class DoublyLL
{

    private :
        int iCount ;
        struct Dnode *first;

    public :
        DoublyLL()
        {
            iCount = 0;
            first = NULL;

        }

        void Display()
        {
            struct Dnode *temp = NULL;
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
            return iCount ;
        }

        void InsertFirst(int iNo)
        {
            struct Dnode *newnode = NULL;

            newnode = new struct Dnode;

            newnode ->data = iNo;
            newnode->next = NULL;
            newnode->prev = NULL;

            if(first == NULL )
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
            struct Dnode *newnode = NULL;
            struct Dnode *temp = NULL;

            newnode = new struct Dnode ;

            newnode ->data = iNo;
            newnode ->next = NULL;
            newnode ->prev =NULL;

            if(first == NULL )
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
                newnode ->prev = temp;

                iCount ++;
            }

            
        }
        void DeleteFirst()
        {
            struct Dnode *temp = NULL;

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
                temp = first;

                first = first->next;

                delete temp;

                iCount --;
            }
        }
        
        void DeleteLast()
        {
            struct Dnode *temp = NULL;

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
                temp = first;

                while(temp ->next ->next != NULL)
                {
                    temp = temp->next;
                }

                delete temp->next;

                temp->next = NULL;

                iCount --;
            }
        }

        void InsertAtPos(int iNo, int iPos )
        {
            int iCnt =0;
            struct Dnode *temp = NULL;
            struct Dnode *newnode  = NULL;

            if(iPos <= 0 || iPos > iCount +1)
            {
                cout<<"Invalid Positon \n";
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
                temp = first;

                newnode = new struct Dnode;

                newnode->data = iNo;
                newnode->next= NULL;
                newnode->prev= NULL;

                for(iCnt = 1; iCnt < iPos -1 ; iCnt ++)
                {
                    temp =temp->next;
                }

                newnode ->next = temp->next;
                temp->next->prev = newnode;

                temp->next = newnode;
                newnode->prev = temp;

                iCount ++;

            }
        }
        void DeleteAtPos(int iPos )
        {
            int iCnt =0;
            struct Dnode *temp = NULL;

            if(iPos <= 0 || iPos > iCount )
            {
                cout<<"Invalid Positon \n";
                return ;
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

                for(iCnt = 1; iCnt < iPos -1 ; iCnt ++)
                {
                    temp =temp->next;
                }

                temp->next = temp->next->next;
                delete temp->next->prev;
                temp->next->prev = temp;

                iCount --;

            }
        }

        
};


class DoublyCL
{
    private :
        struct Dnode *first;
        struct Dnode *last;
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
            struct Dnode *temp = NULL;

            temp = first;
            do 
            {
                cout<<"| "<<temp->data<<" | <=> ";

                temp = temp->next;
            }
            while(temp!=first);

            cout<<endl;
        }

        int Count()
        {

            return iCount;
        }

        void InsertFirst(int iNo)
        {
            struct Dnode *newnode = NULL;

            newnode = new struct Dnode ;

            newnode ->data = iNo;
            newnode ->next = NULL;
            newnode->prev = NULL;

            if(first == NULL && last == NULL)
            {
                first = newnode ;
                last = newnode;
            }
            else 
            {
                newnode ->next = first;
                first->prev = newnode;
                first = newnode;

            }   
            last ->next = first;
            first ->prev = last;

            iCount ++;
        }
        void InsertLast(int iNo)
        {
            struct Dnode *newnode = NULL;

            newnode = new struct Dnode ;

            newnode ->data = iNo;
            newnode ->next = NULL;
            newnode->prev = NULL;

            if(first == NULL && last == NULL)
            {
                first = newnode ;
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

                first ->prev = last;
                last->next = first;

                iCount --;
            }
        }

        void DeleteLast()
        {
            if(first == NULL && last== NULL)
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
                delete first ->prev;
                iCount --;

                first ->prev = last;
                last ->next = first;
            }

        }

        void InsertAtPos(int iNo, int iPos)
        {
            struct Dnode *newnode = NULL;

            struct Dnode *temp = NULL;

            int iCnt =0;

            if(iPos <= 0 || iPos > iCount +1)
            {
                cout<<"Invalid Positon \n";
                return;
            }
            if(iPos ==1 )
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

                for(iCnt =1 ;iCnt <iPos -1 ; iCnt ++)
                {
                    temp = temp->next;
                }

                newnode = new struct Dnode ;

                newnode ->data = iNo;
                newnode ->next = NULL;
                newnode ->prev = NULL;

                newnode ->next = temp->next;
                temp->next->prev = newnode;

                temp->next = newnode ;
                newnode->prev = temp;

                iCount ++;

            }
        }
        void DeleteAtPos(int iPos)
        {
            struct Dnode *temp = NULL;

            int iCnt =0;

            if(iPos <= 0 || iPos > iCount )
            {
                cout<<"Invalid Positon \n";
                return;
            }
            if(iPos ==1 )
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

                for(iCnt =1 ;iCnt <iPos -1 ; iCnt ++)
                {
                    temp = temp->next;
                }

                temp->next = temp->next->next;
                delete temp->next->prev;

                temp->next->prev = temp;

                iCount --;

            }
        }




};

int main()
{


    return EXIT_SUCCESS;
}

