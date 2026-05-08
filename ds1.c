#include<studio.h>
#define MAX 5 

int stack[MAX];
int top = -1;

//Push 
void push(int value){
    if(top == MAX =1 )
    printf("Stack overflow\n");
    else{
        top++;
        stack[top] = value;
        printf("Pushed %d to stack\n", value);
    }
}
