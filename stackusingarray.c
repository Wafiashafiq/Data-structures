#include <stdio.h>
#define MAX 5   // Maximum capacity of the stack
int stack[MAX];
int top = -1;   // -1 indicates the stack is initially empty
void push(int data) {
    if (top == MAX - 1) {
        printf("Stack Overflow! Cannot push %d\n", data);
        return;
    }
    top++;
    stack[top] = data;
    printf("Pushed %d onto the stack\n", data);
}
int pop() {
    if (top == -1) {
        printf("Stack Underflow! Stack is empty\n");
        return -1;
    }
    int popped = stack[top];
    top--;
    return popped;
}
int peek() {
    if (top == -1) {
        printf("Stack is empty\n");
        return -1;
    }
    return stack[top];
}
void display() {
    if (top == -1) {
        printf("Stack is empty\n");
        return;
    }
    printf("Stack elements (top to bottom): ");
    for (int i = top; i >= 0; i--) {
        printf("%d ", stack[i]);
    }
    printf("\n");
}
int main() {
    push(10);
    push(20);
    push(30);
    display();
    printf("Top element (peek): %d\n", peek());
    printf("Popped element: %d\n", pop());
    display();
    push(40);
    push(50);
    push(60);
    push(70);
    display();

    return 0;
}