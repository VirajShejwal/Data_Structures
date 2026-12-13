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

void InsertFirst(PNODE first,int iNo)
{
    
}

void InsertLast(PNODE first,int iNo)
{}

void DeletetFirst(PPNODE first)
{}

void DeleteLast(PPNODE first)
{}

void Display(PNODE first)
{}

int Count(PNODE first)
{
    return 0;
}

void InsertAtPos(PPNODE first,int iNo , int iPos)
{}

void DeleteAtPos(PPNODE first, int iPos)
{}

int main()
{
    PNODE head = NULL;

    return EXIT_SUCCESS;
}