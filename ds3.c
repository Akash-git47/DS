#display
#include "ds3.h"
#include <stdio.h>
//Push
void push(int value){
    if(top == MAX - 1)
        printf("Stack overflow\n");
    else{
        top++;
        stack[top] = value;
        printf("Pushed %d to stack\n", value);
    }
}