#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};
typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE first,PPNODE last, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn ->data = iNo;
    newn->next = NULL;

    if((*first == NULL)&&(*last ==NULL ))                  //LL is empty
    {
        *first = newn;
        *last = newn;
    }
    else                                                    //LL contains atleast 1 node
    {
        newn ->next = *first;
        *first = newn;
    }

    (*last)-> next = *first;
    
}

void InsertLast(PPNODE first , PPNODE last , int iNo)
{
     PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn ->data = iNo;
    newn->next = NULL;

    if((*first == NULL)&&(*last ==NULL ))                  //LL is empty
    {
        *first = newn;
        *last = newn;
    }
    else
    {
        
    }
       (*last)-> next = *first;
}

void InsertAtPOs(PPNODE first, PPNODE last, int iNo)
{}

void DeleteFirst(PPNODE first , PPNODE last)
{}

void DeleteLast(PPNODE first , PPNODE last)
{}

void Display(PNODE first , PNODE last)
{}

int Count(PNODE first ,PNODE last)
{
    return 0;
}

int main()
{
    PNODE head = NULL;
    PNODE tail = NULL;
    int iRet = 0;
    
    InsertFirst(&head, &tail, 51);
    InsertFirst(&head, &tail, 21);
    InsertFirst(&head, &tail, 11);

    Display(head,tail);

    iRet = Count(head,tail);
    printf("Number of Nodes are:  %d\n",iRet);


   return 0;

}