#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;

} *first = NULL;

void create(int A[], int n)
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
    while (p != NULL)
    {
        printf("%d ", p->data);
        p = p->next;
    }
}

// int sum(struct Node *p)
// {
//     int sum = 0;
//     while (p != NULL)
//     {
//         sum = sum + p->data;
//         p = p->next;
//     }
//     return sum;
// }
// recursive sum 
int rSum(struct Node *p){
    if(p==NULL){
        return 0;
    }
    else
     return rSum(p->next)+p->data;

}

int main()
{

    int A[] = {3, 5, 7, 10, 15};
    create(A, 5);
    Display(first);
    // printf("Sum is %d\n\n", sum(first));
    printf("Sum is %d\n\n", rSum(first));
    
    
    return 0;
}
