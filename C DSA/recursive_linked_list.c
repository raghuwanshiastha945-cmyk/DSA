#include <stdio.h>
#include <stdlib.h>//malloc() (dynamic memory allocation

struct Node
{
    int data;//stores value
    struct Node *next;// stores address of next node
} *first = NULL; // Global pointer which in initially empty

void create(int A[], int n)
{
    int i = 0;
    //t =  temporary pointer to create new node
    //last = always points to last node of the list
    struct Node *t, *last;
    first = (struct Node *)malloc(sizeof(struct Node));//Dynamically creates first node in heap
    first->data = A[0];//Store first array element into node
    first->next = NULL;//No next node yet
    last = first;//last points to first node because no other node is there

    for (i = 1; i < n; i++) // loop starts from 1 because we have already created a 1st node
    {
        t = (struct Node *)malloc(sizeof(struct Node)); // with the help of malloc Create a new node.
        t->data = A[i];//Store array value into node. 
        t->next = NULL;// New node points to nothing yet.
        last->next = t;//Link previous node to new node
        last = t;//Move last to new node.
    }
}

void Display(struct Node *p)
{
    while (p != NULL)//Loop until last node.
    {
        printf("%d ", p->data);//Print current node data.
        p = p->next;// Move to next node.
    }
}

void RDisplay(struct Node *p)
{
    if (p != NULL)//Stop recursion when NULL.
    {
        RDisplay(p->next);//Go to last node in 1st step then in 2nd step

        printf("%d ", p->data);//Print while returning back → gives reverse order
    }
}
int main()
{
    int A[] = {1, 2, 3, 4, 5};
    create(A, 5);//Convert array into linked list.
    // Display(first);
    RDisplay(first);//Print linked list in reverse order.

    return 0;
}