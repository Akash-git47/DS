//pop
void pop()
{
    if(top == -1)
    printf("Stack underflow\n");
    else{
        int value = stack[top];
        top--;
        printf("Popped %d from stack\n", value);
    }
}
