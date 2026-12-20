#include <iostream>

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
        int iCount;

    public :
        SinglyLL()
        {
            first = NULL;
            iCount = 0;

        }

        ~SinglyLL()
        {
            PNODE temp = NULL;

            while(first!= NULL)
            {
                temp = first;
                first = first->next;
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
                printf("| %d | -> ", first->data);

                temp = temp ->next;
            }

            printf("NULL\n");

        }
        int Count()
        {
            int iCount =0;

            PNODE temp = NULL;

            temp = first;

            while(temp != NULL)
            {
                iCount ++;

                temp = temp ->next;
            }

            return iCount ;
        }
        void InsertFirst(int iNo)
        {
            PNODE newnode = NULL;

            newnode = (PNODE)malloc(sizeof(NODE));

            newnode ->data = iNo;
            newnode ->next = NULL;

            if(first == NULL)
            {
                first = newnode;

            }
            else 
            {
                newnode ->next = first;

                first = newnode;

            }

        }
        void InsertLast(int iNo)
        {
            PNODE newnode = NULL;
            PNODE temp = NULL;

            newnode = (PNODE)malloc(sizeof(NODE));

            newnode ->data = iNo;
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
                temp->next= newnode;

            }
        }
        void InsertAtPos(int iNo, int iPos)
        {
            PNODE newnode = NULL;
            PNODE temp = NULL;
            int iCnt =0;
            int iSize =0;

            iSize = Count();

            if(iPos <= 0 || iPos > iSize +1)
            {
                printf("Invalid Postion \n");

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
                temp = first;
                newnode = (PNODE)malloc(sizeof(NODE));

                newnode ->data = iNo;
                newnode ->next = NULL;

                for(iCnt =1 ; iCnt < iPos -1 ; iCnt ++)
                {
                    temp = temp->next;
                }

                newnode->next = temp->next;

                temp->next = newnode;

            }
        }
        void DeleteFirst()
        {
            if(first == NULL)
            {
                return;
            }
            else if(first ->next == NULL)
            {
                delete first;
            }
            else 
            {
                PNODE temp = first;

                first = first ->next;

                free(temp);

            }
        }
        void DeleteLast()
        {
            if(first == NULL)
            {
                return;
            }
            else if(first ->next == NULL)
            {
                delete first;
            }
            else 
            {
                PNODE temp = first;

                while(temp ->next ->next != NULL)
                {
                    temp = temp->next;
                }

                delete temp->next;
                
                temp->next = NULL;

            }
        }
        void DeleteAtPos(int iPos)
        {
            PNODE temp = NULL;
            PNODE target = NULL;
            int iCnt =0;
            int iSize =0;

            iSize = Count();

            if(iPos <= 0 || iPos > iSize )
            {
                printf("Invalid Postion \n");

                return;
            }

            if(iPos == 1)
            {
                DeleteFirst();

            }
            else if(iPos == iSize+1)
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
            }
        }
};
int main()
{

    SinglyLL obj ;

    int iRet =0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();
    iRet = obj.Count();
    printf("Number of nodes : %d\n", iRet);

    return EXIT_SUCCESS;
}