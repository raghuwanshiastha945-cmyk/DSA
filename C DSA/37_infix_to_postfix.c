#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct stack{
    int size;
    int top;
    char *arr;
};

int isEmpty(struct stack *sp){
    return (sp->top == -1);
}

int isFull(struct stack *sp){
    return (sp->top == sp->size - 1);
}

void push(struct stack *sp, char val){
    if(isFull(sp)){
        printf("Stack Overflow\n");
    }
    else{
        sp->top++;
        sp->arr[sp->top] = val;
    }
}

char pop(struct stack *sp){
    if(isEmpty(sp)){
        printf("Stack Underflow\n");
        return -1;
    }
    else{
        char val = sp->arr[sp->top];
        sp->top--;
        return val;
    }
}

char stackTop(struct stack *sp){
    if(isEmpty(sp))
        return -1;
    return sp->arr[sp->top];
}

int precedence(char ch){
    if(ch == '*' || ch == '/')
        return 3;
    else if(ch == '+' || ch == '-')
        return 2;
    else
        return 0;
}

int isOperator(char ch){
    if(ch == '+' || ch == '-' || ch == '*' || ch == '/')
        return 1;
    else
        return 0;
}

char *infixtoPostfix(char* infix){
    struct stack *sp = (struct stack *)malloc(sizeof(struct stack));
    sp->size = 100;
    sp->top = -1;
    sp->arr = (char *)malloc(sp->size * sizeof(char));

    char *postfix = (char *)malloc((strlen(infix) + 1) * sizeof(char));

    int i = 0; // infix index
    int j = 0; // postfix index

    while(infix[i] != '\0'){
        if(!isOperator(infix[i])){
            postfix[j] = infix[i];
            j++;
            i++;
        }
        else{
            if(isEmpty(sp) || precedence(infix[i]) > precedence(stackTop(sp))){
                push(sp, infix[i]);
                i++;
            }
            else{
                postfix[j] = pop(sp);
                j++;
            }
        }
    }

    while(!isEmpty(sp)){
        postfix[j] = pop(sp);
        j++;
    }

    postfix[j] = '\0';
    return postfix;
}

int main(){
    char *infix = "x-y/z-k*d";
    printf("Postfix is %s", infixtoPostfix(infix));
    return 0;
}