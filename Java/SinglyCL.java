class node 
{
    public int data;
    public node next;


    public node(int iNo)
    {
        this.data = iNo;
        this.next = null;
    }
}

class singlycl 
{
    public node first;
    public node last;
    public int iCount ;

    public void Display()
    {
        node temp = null;

        temp =first;

        do { 
            System.out.print("| "+temp.data+" | -> ");
            temp =temp.next;
        } while (temp!= first);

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
            first= newn;
        }

        last.next = first;

        iCount ++;
    }

    public void InsertLast(int iNo)
    {
        node newn = null;

        newn = new node(iNo);

        if(first == null)
        {
            first = null;
            last = null;
        }
        else 
        {
            last.next = newn;
            last = newn;
        }

        last.next = first;

        iCount ++;
    }

    public void InsertAtPos(int iNo, int iPos)
    {
        node newn = null;
        node temp = null;

        int iCnt =0;

        if(iPos < 1 || iPos > iCount +1)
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
            newn = new node(iNo);

            temp = first;

            for(iCnt = 1; iCnt < iPos -1 ; iCnt ++)
            {
                temp = temp.next;

            }
            newn.next = temp.next;
            temp.next = newn;
        }
    }


    public int Count()
    {
        return iCount ;
    }
    public void DeleteFirst()
    {
        if(first == null)
        {
            return;
        }
        else if(first == last)
        {
            first = null;
            last = null;

        }
        else 
        {
            first = first.next;
        }
        last.next = first;
        System.gc();
    }
    public void DeleteLast()
    {
        node temp = null;
        if(first == null)
        {
            return;
        }
        else if(first == last)
        {
            first = null;
            last = null;

        }
        else 
        {
            temp = first;

            while(temp.next!= last)
            {
                temp = temp.next;
            }
            last = temp;
        }
        last.next = first;
        System.gc();
    }
    public void DeleteAtPos(int iPos)
    {
        node temp = null;

        int iCnt =0;

        if(iPos < 1 || iPos > iCount )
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
        else 
        {
            temp = first;

            for(iCnt = 1; iCnt < iPos -1 ; iCnt ++)
            {
                temp = temp.next;

            }

        }
    }
}

class SinglyCL
{
    public static void main(String A[])
    {

        singlycl sobj = new singlycl();

        sobj.InsertFirst(51);
        sobj.InsertFirst(21);
        sobj.InsertFirst(11);

        sobj.Display();

        sobj.InsertLast(101);
        sobj.InsertLast(111);
        sobj.InsertLast(121);

        sobj.Display();

        sobj.InsertAtPos(105, 3);

        sobj.Display();
        sobj.DeleteFirst();

        sobj.Display();
        sobj.DeleteLast();

        sobj.Display();
    }
}