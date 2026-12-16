#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
};
void traversal(struct node *head) {
    if (head == NULL) {
        printf("The circular linked list is empty\n");
        return;
    }
    struct node *ptr = head;
    do {
        printf("%d ", ptr->data);
        ptr = ptr->next;
    } while (ptr != head);
    printf("\n");
}
struct node* insert_at_beginning(struct node *head, int data) {
    struct node *temp = malloc(sizeof(struct node));
    temp->data = data;
    if (head == NULL) {
        temp->next = temp; // Points to itself
        return temp;
    }
    struct node *ptr = head;
    while (ptr->next != head) {
        ptr = ptr->next;
    }
    temp->next = head;
    ptr->next = temp;
    head = temp;
    return head;
}
struct node* insert_at_end(struct node *head, int data) {
    struct node *temp = malloc(sizeof(struct node));
    temp->data = data;
    if (head == NULL) {
        temp->next = temp;
        return temp;
    }
    struct node *ptr = head;
    while (ptr->next != head) {
        ptr = ptr->next;
    }
    ptr->next = temp;
    temp->next = head; // Point new last node back to head
    return head;
}
struct node* insert_at_position(struct node *head, int data, int pos) {
    if (pos == 1) {
        return insert_at_beginning(head, data);
    }
    if (head == NULL) {
        printf("Position out of range!\n");
        return NULL;
    }
    struct node *ptr = head;
    pos--;
    while (pos != 1 && ptr->next != head) {
        ptr = ptr->next;
        pos--;
    }
    if (pos != 1) {
        printf("Position out of range!\n");
        return head;
    }
    struct node *temp = malloc(sizeof(struct node));
    temp->data = data;
    temp->next = ptr->next;
    ptr->next = temp;
    return head;
}
struct node* delete_at_beginning(struct node *head) {
    if (head == NULL) {
        printf("List is already empty!\n");
        return NULL;
    }
    if (head->next == head) {
        free(head);
        return NULL;
    }
    struct node *ptr = head;
    while (ptr->next != head) {
        ptr = ptr->next;
    }
    struct node *temp = head;
    head = head->next;
    ptr->next = head;
    free(temp);
    temp = NULL;
    return head;
}
struct node* delete_at_end(struct node *head) {
    if (head == NULL) {
        printf("List is already empty!\n");
        return NULL;
    }
    if (head->next == head) {
        free(head);
        return NULL;
    }
    struct node *temp = head;
    struct node *prev = NULL;
    while (temp->next != head) {
        prev = temp;
        temp = temp->next;
    }
    prev->next = head; // Second-to-last node now points back to head
    free(temp);
    temp = NULL;
    return head;
}
struct node* delete_at_position(struct node *head, int pos) {
    if (head == NULL) {
        printf("List is already empty!\n");
        return NULL;
    }
    if (pos == 1) {
        return delete_at_beginning(head);
    }
    struct node *current = head;
    struct node *previous = NULL;
    while (pos != 1 && current->next != head) {
        previous = current;
        current = current->next;
        pos--;
    }
    if (pos != 1) {
        printf("Position out of range!\n");
        return head;
    }
    previous->next = current->next;
    free(current);
    current = NULL;
    return head;
}
int main() {
    struct node *head = malloc(sizeof(struct node));
    head->data = 45;
    struct node *second = malloc(sizeof(struct node));
    second->data = 98;
    head->next = second;
    struct node *third = malloc(sizeof(struct node));
    third->data = 3;
    second->next = third;
    third->next = head; // Last node links back to head
    printf("Initial list: ");
    traversal(head);
    head = insert_at_end(head, 67);
    printf("After insert at end (67): ");
    traversal(head);
    head = insert_at_beginning(head, 35);
    printf("After insert at beginning (35): ");
    traversal(head);
    head = insert_at_position(head, 50, 3);
    printf("After insert at position 3 (50): ");
    traversal(head);
    head = delete_at_beginning(head);
    printf("After delete at beginning: ");
    traversal(head);
    head = delete_at_end(head);
    printf("After delete at end: ");
    traversal(head);
    head = delete_at_position(head, 3);
    printf("After delete at position 3: ");
    traversal(head);

    return 0;
}