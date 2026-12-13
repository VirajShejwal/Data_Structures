//Doubly linear Link list start
// singly linear code is quite same for doubly linear just there are 20 or more new lines, to know new line we are writing dollar($) in front of it
#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct node *next;
    struct node *previous;    //$
}NODE , *PNODE, **PPNODE;

void InsertFirst(PPNODE first,int iNo)
{
    PNODE newn  = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;  
    newn->previous = NULL;      //$

    if(*first == NULL)          //LL is empty
    {
        *first = newn;
    }

    else                        //LL contains atleast 1 node
    {
        newn ->next = *first;
        (*first) ->previous = newn;        //$
        *first = newn;

    }

}

void InsertLast(PPNODE first,int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;  
    newn->previous = NULL;      //$

    if(*first == NULL)          //LL is empty
    {
        *first = newn;
    }

    else                        //LL contains atleast 1 node
    {
        temp = *first;

        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }

        temp -> next = newn;
        newn -> previous = temp;            //$
        //temp -> next -> previous = temp;

    }
}    

void DeletetFirst(PPNODE first)
{
    PNODE temp = NULL;


    if(*first == NULL)                                  //LL is empty
    {
        return;
    }
    else if((*first) -> next == NULL)                   //LL contains one node
    {
        free(*first);
        *first = NULL;
    }
    else                                                //LL(Linked list) contains more than one node
    {
        temp = *first;

        *first = (*first) -> next;
        (*first) -> previous = NULL;                    //$

        free(temp);
    }

}

void DeleteLast(PPNODE first)
{
     PNODE temp = NULL;


    if(*first == NULL)                                  //LL is empty
    {
        return;
    }
    else if((*first) -> next == NULL)                   //LL contains one node
    {
        free(*first);
        *first = NULL;
    }
    else                                                //LL(Linked list) contains more than one node
    {
        temp = *first;

        while (temp -> next -> next != NULL)
        {
            temp = temp -> next;
        }
        
        free(temp->next);
        temp -> next = NULL;
    }
}

void Display(PNODE first)
{
    printf("Elements of linked list are : \n");

    printf("NULL <=> ");
    while(first != NULL)
    {
        printf(" | %d | <=> ",first -> data);
        first = first ->next;
    }
    printf("NULL\n");
}

int Count(PNODE first)
{
    int iCount = 0;

    while ((first != NULL))
    {
        iCount++;
        first = first -> next;
    }
    
    return iCount;
}

void InsertAtPos(PPNODE first,int iNo , int iPos)
{}

void DeleteAtPos(PPNODE first, int iPos)
{}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);
    
    Display(head);

    iRet = Count(head);
    printf("Number of nodes are : %d\n",iRet);

    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);

    Display(head);

    iRet = Count(head);
    printf("Number of nodes are : %d\n",iRet);

    DeletetFirst(&head);
    Display(head);

    iRet = Count(head);
    printf("Number of nodes are : %d\n",iRet);

    DeleteLast(&head);
    Display(head);

    iRet = Count(head);
    printf("Number of nodes are : %d\n",iRet);

    return EXIT_SUCCESS;
}