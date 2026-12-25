class node
{
    public int data;
    public node next;

    public node (int iNo)
    {
        this .next = null;
        this .data = iNo;
    }
}

class singlyll 
{
    private  node first;
    private int iCount ;

    singlyll ()
    {
        this.first = null;
        this.iCount = 0;
    }

    public void Display()
    {
        node temp = null;

        temp = first;

        while(temp != null)
        {
            System.out.print("| "+temp.data+" | -> ");
            temp = temp.next;
        }
        System.out.println("NULL");
    }

    public int Count()
    {
        return iCount ;
    }

    public void InsertFirst(int iNo)
    {
        node newn = null;

        newn = new node(iNo);

        if(first == null)
        {
            first = newn;
        }
        else 
        {
            newn.next = first;
            first = newn;
        }

        iCount ++;
    }

    public void InsertLast(int iNo)
    {
        node temp = null;
        node newn = null;

        newn = new node(iNo);

        if(first == null)
        {
            first = newn;
        }
        else 
        {
            temp =first;

            while(temp.next != null)
            {

                temp = temp.next;

            }
            temp.next = newn;
        }

        iCount ++;
    }
    public void InsertAtPos(int iNo, int iPos)
    {
        int iCnt =0;
        node temp = null;

        node newn = null;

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

            newn = new node(iNo);

            for(iCnt =1; iCnt < iPos -1 ; iCnt ++)
            {
                temp = temp.next;
            }
            newn.next = temp.next;
            temp.next = newn;

            iCount ++;
        }
    }

    public void DeleteFirst()
    {

        if(first == null)
        {
            return;
        }
        else if(first.next == null)
        {
            first = null;
            System.gc();
        }
        else 
        {
            first = first.next;
            System.gc();
        }


        iCount --;
    }

    public void DeleteLast()
    {
        node temp = null;

        if(first == null)
        {
            return;

        }
        else if(first.next == null)
        {
            first = null;
            System.gc();

            iCount --;
        }

        else 
        {   
            temp =first;

            while(temp.next.next != null)
            {
                temp = temp.next;

            }

            temp.next = null;

            System.gc();

        }

    }

    public void DeleteAtPos(int iPos)
    {
        node temp = null;
        int iCnt =0;

        if(iPos <= 0 || iPos > iCount )
        {
            return;
        }
        if(iPos == 1)
        {
            DeleteFirst();
        }
        else if(iPos == iCount){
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

            System.gc();

            iCount --;
        }
    }
}
class SinglyLL
{
    public static void main(String A[])
    {
        singlyll sobj = new singlyll();

        sobj.InsertFirst(51);
        sobj.InsertFirst(21);
        sobj.InsertFirst(11);

        sobj.Display();


        sobj.InsertLast(101);
        sobj.InsertLast(111);
        sobj.InsertLast(121);

        sobj.Display();

        sobj.DeleteFirst();
        sobj.Display();

        sobj.DeleteLast();
        sobj.Display();

        sobj.InsertAtPos(105, 3);
        sobj.Display();
        sobj.DeleteAtPos(3);
        sobj.Display();
    }
}