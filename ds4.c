//main
int main(){
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    push(60); // This will cause stack overflow

    pop();
    pop();
    pop();
    pop();
    pop();
    pop(); // This will cause stack underflow

    return 0;
}