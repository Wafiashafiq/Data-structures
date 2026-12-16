#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
};
struct node *top = NULL;
void push(int data) {
    struct node *temp = malloc(sizeof(struct node));
    if (temp == NULL) {
        printf("Stack Overflow! Heap memory full\n");
        return;
    }
    temp->data = data;
    temp->next = top;
    top = temp;
    printf("Pushed %d onto the stack\n", data);
}
int pop() {
    if (top == NULL) {
        printf("Stack Underflow! Stack is empty\n");
        return -1;
    }
    struct node *temp = top;
    int popped = temp->data;
    top = top->next;
    free(temp);
    temp = NULL;
    return popped;
}
int peek() {
    if (top == NULL) {
        printf("Stack is empty\n");
        return -1;
    }
    return top->data;
}
void display() {
    if (top == NULL) {
        printf("Stack is empty\n");
        return;
    }
    struct node *ptr = top;
    printf("Stack elements (top to bottom): ");
    while (ptr != NULL) {
        printf("%d ", ptr->data);
        ptr = ptr->next;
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
    display();

    return 0;
}