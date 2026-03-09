#include<stdio.h>
#include<stdlib.h>
#include <limits.h>

struct Node{
    int data;
    struct Node*next;

}*first= NULL;


void create(int A[], int n){
    int i =0;
    struct Node*t,*last;
    first = (struct Node*)malloc(sizeof(struct Node));
    first->data = A[0];
    first->next = NULL;
    last = first;
    

    for(i = 1; i<n; i++){
        t = (struct Node*)malloc(sizeof(struct Node));
        t->data = A[i];
        t->next = NULL;
        last->next= t;
        last= t;

    }
}
void Display(struct Node*p){
    while( p != NULL){
printf("%d ",p->data);
p= p->next;
    }
}

int Max(struct Node *p)
{
    int max = INT_MIN ;

    while (p != NULL)
    {
        if (p->data > max)
            max = p->data;

        p = p->next;   // must always move
    }
    return max;        // return after loop
}
// max using recursion

int RMax(struct Node *p){
int x= 0;
    if(p == NULL){
     return INT_MIN;
    }
x = RMax(p->next);// call function
if(x>p->data){
    return x;

}
else return p->data;
   
}

int main(){

int A[] = {3,5,7,10,15, 11, 12,90};
create(A,8);
Display(first);
// printf("the maximum elemnet is %d\n", Max(first));
printf("the maximum elemnet is %d\n", RMax(first));
    return 0;
}

