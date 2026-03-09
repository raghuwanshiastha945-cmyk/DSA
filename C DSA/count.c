#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;          // this for storing the data
    struct Node *next; // this for storing the address fo the next node
} *first = NULL;       // globally pointer

void Create(int A[], int n)
{
    int i = 0;
    struct Node *t, *last;
    first = (struct Node *)malloc(sizeof(struct Node));
    first->data = A[0];
    first->next = NULL;
    last = first;

    for (i = 1; i < n; i++)
    {
        t = (struct Node *)malloc(sizeof(struct Node));
        t->data = A[i];
        t->next = NULL;
        last->next = t;
        last = t;
    }
}
void Display(struct Node *p)
{
    while (p != 0)
    {
        printf("%d ", p->data);
        p = p->next;
    }
}

// int count(struct Node *p)
// {
//     int c = 0;
//     while (p)
//     {
//         c++;
//         p = p->next;
//     }
//     return c;
// }


// using recursion 
int Rcount(struct Node*p){
 if(p !=0){
    return Rcount(p->next)+1;
 }
    else
    return 0;

}
int main()
{
    int A[] = {1, 2, 3, 4, 5,8,5,7};
    Create(A, 8);
    Display(first);
    // printf("Length is %d\n ", count(first));
    printf("Length is %d\n ", Rcount(first));

    return 0;
}