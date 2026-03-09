#include<stdio.h>

struct stack{
    int size;
    int top;
    int *arr;
};
 // this function will check that stack is empty
int isEmpty(struct stack* ptr){
    if(ptr->top ==-1){
        return 1;//True it is empty
    }
    else{
        return 0;
    }
}

 // this function will check that stack is Full
//  ___0____1______2_____3_______4__
//  |__3_|___4_|__5___|___6__|_7___|

// size of array is 5 but index start with 0 so it goes 1 less
int isFull(struct stack* ptr){
    if(ptr->top ==ptr->size-1){ // so the ptr->top will go to size -1
        return 1;//True it is full
    }
    else{
        return 0;
    }
}


int main(){
    //call by value where s is stack
    // struct stack s;
    // s.size = 80; 
    // s.top = -1;#it means that stack is empty
    // s.arr = (int *)malloc(s.size * sizeof(int));
    // call by reference
    struct stack *s;// this is now become an array
    s->size = 80;
    s->top = -1;// there si no element in stack 
    s->arr = (int *)malloc(s->size * sizeof(int));
// this is the empty stack i can not preform pop operation
// pushing an element manually 
s->arr[0] = 4;
s->top++;

//check if stack is empty
if(isEmpty(s)){
    printf("The stack is empty");
}
else{
    printf("Stake is not empty");
}

    return 0;
}