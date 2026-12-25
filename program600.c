//BST (BINARY SEARCH TREE)

#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *lchild;
    struct node *rchild;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

void Insert(PPNODE first , int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> lchild = NULL;
    newn -> rchild = NULL;

    if(*first == NULL)              //Tree is empty
    {
        *first = newn;  
    }
    else                            //Tree contains atleast one node
    {
        temp = *first;

        while(1)                                //(1) - unconditional loop
        {
            if(iNo == temp ->data)              //Duplicate element
            {
                printf("Unable to insert : Duplicate element\n");
                free(newn);
                break;
            }
            else if(iNo < temp ->data)          //Data is smaller
            {
                if(temp -> lchild == NULL)
                {
                    temp -> lchild = newn;
                    break;
                }

                temp = temp -> lchild;  
            }
            else if(iNo > temp-> data)          //Data is bigger than current node
            {
                if(temp -> rchild == NULL)
                {
                    temp -> rchild = newn;
                    break;
                }

                temp = temp -> rchild;
            }
        }
    }
}

void Inorder(PNODE first)
{
    if(first != NULL)
    {
        Inorder(first->lchild);
        printf("%d\n",first->data);
        Inorder(first->rchild);
    }
}


void Preorder(PNODE first)
{
    if(first != NULL)
    {
        printf("%d\n",first->data);
        Preorder(first->lchild);
        Preorder(first->rchild);
    }
}

void Postorder(PNODE first)
{
    if(first != NULL)
    {
        Postorder(first->lchild);
        Postorder(first->rchild);
        printf("%d\n",first->data);
    }
}
int main()
{
    PNODE head = NULL;

    Insert(&head,21);
    Insert(&head,11);
    Insert(&head,51);
    
    printf("\n Inorder Display \n");
    Inorder(head);

    printf("\n Preorder Display \n");
    Preorder(head);
    
    printf("\n Postorder Display \n");
    Postorder(head);
    
    return EXIT_SUCCESS;
}