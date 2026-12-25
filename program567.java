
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
        System.out.println("Object created successfully");

        this.first = null;
        this.iCount = 0;
    }

    // Insert element at first position
    public void InsertFirst(int iNo)
    {
        node newn = new node(iNo);

        if(first == null)
        {
            first = newn;
        }
        else
        {
            newn.next = first;
            first = newn;
        }

        iCount++;
    }

    // Insert element at last position
    public void InsertLast(int iNo)
    {
        node newn = new node(iNo);

        if(first == null)
        {
            first = newn;
        }
        else
        {
            node temp = first;

            while(temp.next != null)
            {
                temp = temp.next;
            }

            temp.next = newn;
        }

        iCount++;
    }

    // Insert element at given position
    public void InsertAtPos(int iNo, int iPos)
    {
        if(iPos < 1 || iPos > iCount + 1)
        {
            System.out.println("Invalid position");
            return;
        }

        if(iPos == 1)
        {
            InsertFirst(iNo);
        }
        else if(iPos == iCount + 1)
        {
            InsertLast(iNo);
        }
        else
        {
            node newn = new node(iNo);
            node temp = first;

            for(int i = 1; i < iPos - 1; i++)
            {
                temp = temp.next;
            }

            newn.next = temp.next;
            temp.next = newn;

            iCount++;
        }
    }

    // Delete first element
    public void DeletetFirst()
    {
        if(first == null)
        {
            return;
        }

        first = first.next;

        iCount--;
    }

    // Delete last element
    public void DeletetLast()
    {
        if(first == null)
        {
            return;
        }

        if(first.next == null)
        {
            first = null;
        }
        else
        {
            node temp = first;

            while(temp.next.next != null)
            {
                temp = temp.next;
            }

            temp.next = null;
        }

        iCount--;
    }

    // Delete element at given position
    public void DeleteAtPos(int iPos)
    {
        if(iPos < 1 || iPos > iCount)
        {
            System.out.println("Invalid position");
            return;
        }

        if(iPos == 1)
        {
            DeletetFirst();
        }
        else if(iPos == iCount)
        {
            DeletetLast();
        }
        else
        {
            node temp = first;

            for(int i = 1; i < iPos - 1; i++)
            {
                temp = temp.next;
            }

            temp.next = temp.next.next;

            iCount--;
        }
    }

    // Display linked list
    public void Display()
    {
        node temp = first;

        while(temp != null)
        {
            System.out.print("| " + temp.data + " | ->");

            temp = temp.next;
        }

        System.out.println("null");
    }

    // Count number of nodes
    public int Count()
    {
        return this.iCount;
    }
}

class program564
{
    public static void main(String A[])
    {
        int iRet = 0;

        SinglyLL obj = new SinglyLL();

        ////////////////////////////////////////////////////////

        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of nodes are : " + iRet);

        ////////////////////////////////////////////////////////

        obj.InsertLast(101);
        obj.InsertLast(111);
        obj.InsertLast(121);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of nodes are : " + iRet);

        ////////////////////////////////////////////////////////

        obj.InsertAtPos(55, 3);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of nodes are : " + iRet);

        ////////////////////////////////////////////////////////

        obj.DeletetFirst();

        obj.Display();

        obj.DeletetLast();

        obj.Display();

        obj.DeleteAtPos(3);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of nodes are : " + iRet);
    }
}
