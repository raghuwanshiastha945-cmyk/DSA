#include<stdio.h>
#include<stdlib.h>
// create a structure for linked list in which we have insert a data and address of the next node
struct Node{
    int data;
    struct Node *next;
}*first = NULL; // first pointer which is null because no value is there 
  
// create a new node 
void create(int A[] , int n){
    int i; // initialization of loop
    struct Node *t, *last; // *t for tempory pointer which holds a value of new node
//*last which points the last node which is always null

first = (struct Node *)malloc(sizeof(struct Node));
first->data = A[0];
first->next = NULL;
last = first;

for(i = 1; i<n; i++){
    t = (struct Node *)malloc(sizeof(struct Node));
    t->data = A[i];
    t->next = NULL;
    last->next = t;
    last = t;
}

}
void Display(struct Node*p){
    while(p != NULL){
         printf("%d ", p->data);//Print current node data.
        p = p->next;// Move to next node.
    }
}
// count the length of node 
int count(struct Node *p){
    int l = 0;
    while(p != NULL){
        l++;
        p= p->next;

    }
    return l;

}

// same thing with the help of recursion 
int Rcount(struct Node *p){
    if(p != NULL){
        return Rcount(p->next) +1; 
    }
    else
    return 0;

}

// Addition of all elements of the node
int Add(struct Node *p){
    int sum= 0;
    while(p != NULL){
        sum = sum+p->data;
        p = p->next;

    }
    return sum;

}
// Addition of all nodes using recursion

int RAdd(struct Node *p){
    if(p ==0){
        return 0;
    }
    else

    return Add(p->next)+p->data;

}
int main(){
int A[] = {1, 2, 3, 4, 5,8 , 12,55};
    create(A, 8);//Convert array into linked list.
    // Display(first);
    Display(first);//Print linked list in order.
// printf("Length is %d\n\n",count(first));
printf("Length is %d\n\n",Rcount(first));
printf("Length is %d\n\n",Add(first));
printf("Length is %d\n\n",RAdd(first));


    return 0;
}