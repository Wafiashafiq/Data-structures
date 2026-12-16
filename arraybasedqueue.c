#include <stdio.h>
#define MAX 5
int queue[MAX];
int front = -1;
int rear = -1;

void enqueue(int data) {
    if ((rear + 1) % MAX == front) {
        printf("Queue Overflow! Cannot insert %d\n", data);
        return;
    }
    if (front == -1 && rear == -1) {
        front = 0;
        rear = 0;
    } else {
        rear = (rear + 1) % MAX; // Wrap around circularly
    }
    queue[rear] = data;
    printf("Enqueued %d\n", data);
}
int dequeue() {
    if (front == -1 && rear == -1) {
        printf("Queue Underflow! Queue is empty\n");
        return -1;
    }
    int dequeued = queue[front];
    if (front == rear) {
        front = -1;
        rear = -1;
    } else {
        front = (front + 1) % MAX; // Wrap around circularly
    }

    return dequeued;
}
int peek() {
    if (front == -1 && rear == -1) {
        printf("Queue is empty\n");
        return -1;
    }
    return queue[front];
}
void display() {
    if (front == -1 && rear == -1) {
        printf("Queue is empty\n");
        return;
    }
    printf("Circular Queue elements (front to rear): ");
    int i = front;
    while (1) {
        printf("%d ", queue[i]);
        if (i == rear) {
            break;
        }
        i = (i + 1) % MAX;
    }
    printf("\n");
}
int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    display();
    enqueue(60); 
    printf("Dequeued element: %d\n", dequeue());
    printf("Dequeued element: %d\n", dequeue());
    display();
    enqueue(60);
    enqueue(70);
    display();
    printf("Front element (peek): %d\n", peek());

    return 0;
}