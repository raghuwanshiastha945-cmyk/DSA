#include<stdio.h>
#include<stdlib.h>// use dynamic memory allocation malloc


struct stack {
    int size;
    int top;
    int *arr;// integer pointer ->with the help of this i can allocated a dynmaic memory
};

int isFull(struct stack *ptr){
    if(ptr->top==ptr->size-1){
          return 1;
        }
    else{
          return 0;
        }
}
int isEmpty(struct stack *ptr){
if(ptr->top==-1){
    return 1;
}
else{
    return 0;
}
}
// it will not return anything because we are inserting the elements so take void
void push(struct stack *ptr, int val){
   if(isFull(ptr)){// if ptr is full
          printf("Stack is overflow can not push %d to the stack\n",val);
     }
    else{// if stack is not full then 
        ptr->top++;//update the top
        ptr->arr[ptr->top] = val;
    }
}
// take int because i wanted to return a value
int pop(struct stack *ptr){
 if(isEmpty(ptr)){// if ptr is empty
          printf("Stack is underflow can not pop %d to the stack\n");
     }

     else{
        int val = ptr->arr[ptr->top];
        ptr->top--;      // move top down
        return val; 
     }
}

int main(){
//create structure pointer to store stack 
//An instance means a real object created from a class or structure.
struct stack *sp = (struct stack *)malloc(sizeof(struct stack));
sp->size = 10;
sp->top = -1;
sp->arr = (int *)malloc(sp->size * sizeof(int));
printf("Stack has been created successfully!\n");

printf("Before pushing!,full %d\n",isFull(sp));// return 0->means it is not full
printf("Before pushing!, empty %d\n",isEmpty(sp));//return 1 ->means it is empty

push(sp , 5);
push(sp , 59);
push(sp , 36);
push(sp , 16);
push(sp , 46);
push(sp , 42);
push(sp , 56);
push(sp , 96);
push(sp , 36);
push(sp , 26);




printf(" After pushing!,full %d\n",isFull(sp));// return 1->means it is  full
printf("After pushing!, empty %d\n",isEmpty(sp));//return 0->means it is not empty
  
printf("Popped %d from the stack\n",pop(sp));
printf("Popped %d from the stack\n",pop(sp));
printf("Popped %d from the stack\n",pop(sp));
printf("Popped %d from the stack\n",pop(sp));

return 0;
}