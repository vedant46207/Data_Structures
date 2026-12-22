#include<iostream>

#include<cstdlib>

using namespace std;

typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;

}
NODE , *PNODE;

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

            while(first!= NULL)
            {
                temp = first;

                first = first->next;

                delete temp;

            }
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

                first = first->next;
                
                first->prev = newnode;

                first = newnode;

            }
        }
};
int main()
{

}