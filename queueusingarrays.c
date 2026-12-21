#include <stdio.h>
#define MAX 5
int queue[MAX];
int front = -1;
int rear = -1;
// Check if queue is empty
int isEmpty() {
    return (front == -1 || front > rear);
}
// Check if queue is full
int isFull() {
    return (rear == MAX - 1);
}
// 1. Enqueue: Insert element at the rear
void enqueue(int data) {
    if (isFull()) {
        printf("Queue Overflow! Cannot insert %d\n", data);
        return;
    }
    if (front == -1) {
        front = 0;
    }
    rear++;
    queue[rear] = data;
    printf("Enqueued %d\n", data);
}
// 2. Dequeue: Remove and return element from the front
int dequeue() {
    if (isEmpty()) {
        printf("Queue Underflow! Queue is empty\n");
        return -1;
    }
    int dequeued = queue[front];
    front++;
    // Reset queue when the last element is removed
    if (front > rear) {
        front = -1;
        rear = -1;
    }
    return dequeued;
}
// 3. Peek: View the front element without removing it
int peek() {
    if (isEmpty()) {
        printf("Queue is empty\n");
        return -1;
    }
    return queue[front];
}
// 4. Display: Print all elements from front to rear
void display() {
    if (isEmpty()) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements (front to rear): ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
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
    enqueue(60); 
    display();

    return 0;
}