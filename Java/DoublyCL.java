class node 
{
    int data;
    node next;
    node prev;

    public node (int iNo)
    {
        this.data = iNo;
        this.next = null;
        this.prev = null;
    }
}


class doublycl 
{
    public node first;
    public node last;
    public int iCount ;


    public doublycl ()
    {
        this.first = null;
        this.iCount = 0;
    }
    public int Count()
    {
        return iCount;
    }


    public void Display()
    {
        node temp = null;
        temp = first;

        do { 

            System.out.print("| "+temp.data+" | <=> ");
            temp = temp.next;

        } while (temp != first);

        System.out.println();
    }

    public void InsertFirst(int iNo)
    {
        node newn = null;

        newn = new node(iNo);

        if(first == null)
        {
            first = newn;
            last = newn;
        }
        else 
        {
            newn.next = first;
            first.prev = newn;
            first = newn;
        }
        last.next = first;
        first.prev = last;
        iCount ++;
    }

    public void InsertLast(int iNo)
    {
        node newn = null;

        newn = new node(iNo);

        if(first == null && last == null)
        {
            first = newn;
            last = newn;
        }
        else 
        {
            last.next = newn;
            newn.prev = last;
            last = newn;
        }

        last.next = first;
        first.prev = newn;

        iCount ++;
    }

    public void DeleteFirst()
    {
        if(first == null && last == null)
        {
            return;
        }
        else if(first == last)
        {
            first = null;
            last = null;
            System.gc();

            iCount --;
        }
        else 
        {
            first = first.next ;
            first.prev = null;

            first.prev = last;
            last.next = first;

            System.gc();

            iCount --;
        }

    }
    public void DeleteLast()
    {
        if(first == null && last == null)
        {
            return;
        }
        else if(first == last)
        {
            first = null;
            last = null;
            System.gc();

            iCount --;
        }
        else 
        {
            last = last.prev;
            last.next = null;

            first.prev = last;
            last.next = first;

            System.gc();

            iCount --;
        }

    }

    public void InsertAtPos(int iNo, int iPos)
    {
        node newn = null;
        node temp = null;

        int iCnt =0;

        if(iPos <= 0 || iPos > iCount +1)
        {
            System.out.println("Invalid Postion ");
            return;
        }
        if (iPos ==1 )
        {
            InsertFirst(iNo);
        }
        else if(iPos == iCount +1)
        {
            InsertLast(iNo);
        }
        else 
        {
            newn = new node(iNo);

            temp = first;

            for(iCnt = 1; iCnt < iPos -1 ; iCnt ++)
            {
                temp = temp.next;
            }
            newn.next = temp.next;
            temp.next.prev = newn;
            temp.next = newn;
            newn.prev = temp;

            iCount ++;
        }
    }

    void DeleteAtPos(int iPos)
    {
        node temp  = null;

        int iCnt =0;

        if(iPos <= 0 || iPos > iCount )
        {
            System.out.println("Invalid Postion ");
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

            for(iCnt =1 ; iCnt < iPos -1 ; iCnt ++)
            {
                temp = temp.next;
            }

            temp.next = temp.next.next;
            temp.next.prev = temp;

            System.gc();

            iCount --;
        }
    }



}
class DoublyCL
{
    public static void main(String A[])
    {
        doublycl dobj = new doublycl();
        int iRet = 0;

        dobj.InsertFirst(51);
        dobj.InsertFirst(21);
        dobj.InsertFirst(11);

        dobj.Display();
        iRet = dobj.Count();
        System.out.println("Number of elements are : "+iRet);

        dobj.InsertLast(101);
        dobj.InsertLast(111);
        dobj.InsertLast(121);

        dobj.Display();
        iRet = dobj.Count();
        System.out.println("Number of elements are : "+iRet);

        dobj.DeleteFirst();

        dobj.Display();
        iRet = dobj.Count();
        System.out.println("Number of elements are : "+iRet);

        dobj.DeleteLast();

        dobj.Display();
        iRet = dobj.Count();
        System.out.println("Number of elements are : "+iRet);

        dobj.InsertAtPos(105, 4);

        dobj.Display();
        iRet = dobj.Count();
        System.out.println("Number of elements are : "+iRet);
        dobj.DeleteAtPos( 4);

        dobj.Display();
        iRet = dobj.Count();
        System.out.println("Number of elements are : "+iRet);

    
    }
}