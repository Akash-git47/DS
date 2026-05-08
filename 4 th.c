#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
#define MAX 100
char stack[MAX];
int top =-1:
voide push(char.c){
    if (top == MAX-1){
        printf("Stack overflow\n");
    }
    else{
        top++;
        stack[top] = c;
    }
    char pop(){
        if (top == -1){
            printf("Stack underflow\n");
            return '\0';
        }
        else{
            char c = stack[top];
            top--;
            return c;
        }
    char peek(){
        if (top == -1){
            printf("Stack is empty\n");
            return '\0';
        }
        else{
            return stack[top];
        }
    opean int isEmpty(){
        return top == -1;
    }int in opeant isFull(){
        return top == MAX-1;
    } int is operatior(char c ){
        return c == '+' || c == '-' || c == '*' || c == '/' || c == '^';
    
    }
    voide infixToPostfix(char* infix, char* postfix){
        int i = 0, j = 0;
        while (infix[i] != '\0'){
            if (isalnum(infix[i])){
                postfix[j++] = infix[i];
            }
            else if (infix[i] == '('){
                push(infix[i]);
            }
            else if (infix[i] == ')'){
                while (!isEmpty() && peek() != '('){
                    postfix[j++] = pop();
                }
                if (!isEmpty() && peek() == '('){
                    pop();
                }
            }
            else if (isOperator(infix[i])){
                while (!isEmpty() && precedence(peek()) >= precedence(infix[i])){
                    postfix[j++] = pop();
                }
                push(infix[i]);
            }
            i++;
        }
        while (!isEmpty()){
            postfix[j++] = pop();
        }
        postfix[j] = '\0';
        printf("Postfix expression: %s\n", postfix);
    }
    // if'(',push to stack
    // if')',pop from stack until '(' is found
    
}