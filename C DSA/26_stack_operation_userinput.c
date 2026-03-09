#include<stdio.h>
#include<stdlib.h>

struct stack {
    int size;
    int top;
    int *arr;
};

int isFull(struct stack *ptr){
    if(ptr->top == ptr->size - 1)
        return 1;
    else
        return 0;
}

int isEmpty(struct stack *ptr){
    if(ptr->top == -1)
        return 1;
    else
        return 0;
}

void push(struct stack *ptr, int val){
    if(isFull(ptr)){
        printf("Stack Overflow! Cannot push %d\n", val);
    }
    else{
        ptr->top++;
        ptr->arr[ptr->top] = val;
    }
}

int pop(struct stack *ptr){
    if(isEmpty(ptr)){
        printf("Stack Underflow! Cannot pop\n");
        return -1;
    }
    else{
        int val = ptr->arr[ptr->top];
        ptr->top--;
        return val;
    }
}

int main(){

    struct stack *sp;
    int n, i, val;

    sp = (struct stack *)malloc(sizeof(struct stack));

    printf("Enter the size of the stack: ");
    scanf("%d", &sp->size);

    sp->top = -1;
    sp->arr = (int *)malloc(sp->size * sizeof(int));

    printf("Stack has been created successfully!\n");

    printf("Enter number of elements to push: ");
    scanf("%d", &n);

    for(i=0; i<n; i++){
        printf("Enter value: ");
        scanf("%d", &val);
        push(sp, val);
    }

    printf("\nPopped Elements are:\n");

    for(i=0; i<n; i++){
        val = pop(sp);
        if(val != -1)
            printf("%d\n", val);
    }

    return 0;
}
