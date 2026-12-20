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
    public :
        PNODE first;
        PNODE last;
        int iCount ;

        DoublyCL()
        {
            first = NULL;
            last = NULL;
            iCount =0;

        }
        void Display()
        {
            PNODE temp = first;
            do
            {
                printf("| %d | <=>", temp->data);

                temp =temp->next;

            } while (temp != last->next);
            
        }
        
        void InsertFirst( int iNo)
        {
            
        }
        void InsertLast( int iNo)
        {

        }
        void InsertAtPos(int iNo, int iPos)
        {
            
        }
        void DeleteFirst()
        {

        }
        void DeleteLast()
        {

        }
        
        void DelteAtPos(int iNo, int iPos)
        {

        }
        int Count()
        {
            return iCount;
        }

};


int main()
{

    DoublyCL obj;
    
    return EXIT_SUCCESS;
}