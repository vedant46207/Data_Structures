
class node
{
    public int data;
    public node next;

    public node(int no)
    {
        this.data = no;
        this.next = null;
    }

}

class SinglyLL
{
    public node first;
    public int iCount;

    public SinglyLL()
    {
        System.out.println("Object created successfully ");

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
        return this.iCount;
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
        node newn = null;
        node temp = null;

        newn = new node(iNo);

        if(first == null)
        {
            first = newn;
        }
        else 
        {
            temp = first;

            while(temp.next!= null)
            {
                temp = temp.next;

            }
            temp.next = newn;
        }

        iCount ++;
    }
    public void InsertAtPos(int iNo, int iPos)
    {
        
    }
    
    public void DeleteFirst()
    {

    }
    public void DeleteLast()
    {

    }

    public void DeleteAtPos(int iPos)
    {

    }
}
class program565
{
    public static void main(String a[])
    {
        int iRet =0;

        SinglyLL obj = new SinglyLL();

        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);

        obj.Display();
        iRet = obj.Count();
        System.out.println("number of nodes are : "+ iRet);


        obj.InsertLast(101);
        obj.InsertLast(111);
        obj.InsertLast(121);

        obj.Display();
        iRet = obj.Count();
        System.out.println("number of nodes are : "+ iRet);
    }
} 
    

