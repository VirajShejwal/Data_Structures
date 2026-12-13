//Doubly linear Link list start
// singly linear code is quite same for doubly linear just there are 20 or more new lines, to know new line we are writing dollar($) in front of it
#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
    struct node *previous;    //$
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

int main()
{
    PNODE head = NULL;

    return EXIT_SUCCESS;
}