#include<iostream>
#include<cstdlib>

using namespace std;

#pragma pack(1)
typedef struct node
{
    int data;
    struct node *next;
}
NODE, *PNODE;

#pragma pack(1)
class SinglyCL
{
    public :
    PNODE first ;
    PNODE last ;
    int iCount ;

    SinglyCL()
    {
        cout<<"Object created successfully  \n";

        first = NULL;
        last = NULL;
        iCount =0;
    }

    
};
int main()
{
    SinglyCL obj;

    return EXIT_SUCCESS;
}