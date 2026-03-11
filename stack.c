#include <stdio.h>
#include <stdlib.h>
typedef struct{
    int* base; // to tell us the first element
    int* top;
    int size;
    int no_of_elem;
}STACK;

STACK our_stack;

STACK* stck_ptr = &our_stack;
void stack(int n){
    our_stack.base = (int*)malloc(sizeof(int)*n);
    our_stack.size = n;
    our_stack.no_of_elem = 0;
    our_stack.top = NULL;
}

int push(STACK* stack_ptr){
    if(stack_ptr->no_of_elem == stack_ptr->size ) {
        printf("overflow");
        return -1 ; // overflow
    }
    int elem;
    scanf("%i",&elem);
    if(stack_ptr->top == NULL){
        *((*stack_ptr).base) = elem; 
        stack_ptr->top = stack_ptr->base;
        stack_ptr->no_of_elem ++;
    }
    else{
        stack_ptr->top++;
        *((*stack_ptr).top) = elem; // or *(stack_ptr->top) = elem or stack_ptr->top[0] = elem;
        stack_ptr->no_of_elem ++;
        return 0;
    }
}
int pop(STACK* stack_ptr){
    if(stack_ptr->no_of_elem == 0) {
        return -1; //stack underflow
        printf("underflow");
    }
    stack_ptr->no_of_elem--;
    int elem_popped = *(stack_ptr->top);
    stack_ptr->top--;
    return elem_popped;
}
int peek(STACK* stack_ptr ){
    printf("%i",*(stack_ptr->top));
}


int main(){
    int number_of_elem;
    scanf("%i",&number_of_elem);
    stack(number_of_elem);
    push(stck_ptr);
    push(stck_ptr);
    push(stck_ptr);
    int a = pop(stck_ptr);
    printf("%i",a);
    free(stck_ptr->base);
}


/*1st attempt
int* stack(int n){
    int st = malloc(sizeof(int)*n);
    return st;
}

int* push(int **var){
    int val ;
    int i = 0;
    int* top = NULL;
    while(scanf("%i",val)){
        *(var + i) = val;
        top = var + i;
        i++;
    }
    return top;
}

void pop(int **top){
    free(top);
    top --;
}
*/
/* 2nd attempt
int* stack(int n){
    int* top = malloc(sizeof(int)*n);
    for(int i = 0; i < n; i++){
        int val;
        scanf("%i",val);
        *top = val;
        top += i;
    }
    return top;
}

void pop(int *top){

}
*/
