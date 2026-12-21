#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *front = NULL;
struct node *rear = NULL;
// Check if queue is empty
int isEmpty() {
    return (front == NULL);
}
// 1. Enqueue: Insert at the rear (end of linked list)
void enqueue(int data) {
    struct node *temp = malloc(sizeof(struct node));
    if (temp == NULL) {
        printf("Queue Overflow! Heap memory full\n");
        return;
    }
    temp->data = data;
    temp->next = NULL;
    // If inserting the very first node
    if (rear == NULL) {
        front = rear = temp;
    } else {
        rear->next = temp;
        rear = temp;
    }
    printf("Enqueued %d\n", data);
}
// 2. Dequeue: Delete from the front (beginning of linked list)
int dequeue() {
    if (isEmpty()) {
        printf("Queue Underflow! Queue is empty\n");
        return -1;
    }
    struct node *temp = front;
    int dequeued = temp->data;
    front = front->next;
    // If the queue becomes empty after removing the last node
    if (front == NULL) {
        rear = NULL;
    }
    free(temp);
    temp = NULL;
    return dequeued;
}
// 3. Peek: View the front element without removing it
int peek() {
    if (isEmpty()) {
        printf("Queue is empty\n");
        return -1;
    }
    return front->data;
}
// 4. Display: Traverse from front to rear
void display() {
    if (isEmpty()) {
        printf("Queue is empty\n");
        return;
    }
    struct node *ptr = front;
    printf("Queue elements (front to rear): ");
    while (ptr != NULL) {
        printf("%d ", ptr->data);
        ptr = ptr->next;
    }
    printf("\n");
}
int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();
    printf("Front element (peek): %d\n", peek());
    printf("Dequeued: %d\n", dequeue());
    display();
    enqueue(40);
    enqueue(50);
    display();
    return 0;
}