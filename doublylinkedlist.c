#include <stdio.h>
#include <stdlib.h>
struct node {
    struct node *prev;
    int data;
    struct node *next;
};
void traversal(struct node *head) {
    if (head == NULL) {
        printf("The doubly linked list is empty\n");
        return;
    }
    struct node *ptr = head;
    while (ptr != NULL) {
        printf("%d ", ptr->data);
        ptr = ptr->next;
    }
    printf("\n");
}
struct node* insert_at_beginning(struct node *head, int data) {
    struct node *temp = malloc(sizeof(struct node));
    temp->prev = NULL;
    temp->data = data;
    temp->next = head;
    if (head != NULL) {
        head->prev = temp; 
    }
    head = temp;
    return head;
}
struct node* insert_at_end(struct node *head, int data) {
    struct node *temp = malloc(sizeof(struct node));
    temp->prev = NULL;
    temp->data = data;
    temp->next = NULL;
    if (head == NULL) {
        return temp;
    }
    struct node *ptr = head;
    while (ptr->next != NULL) {
        ptr = ptr->next;
    }
    ptr->next = temp;  // Forward link
    temp->prev = ptr;  // Backward link
    return head;
}
struct node* insert_at_position(struct node *head, int data, int pos) {
    if (pos == 1) {
        return insert_at_beginning(head, data);
    }
    struct node *ptr = head;
    pos--;
    while (pos != 1 && ptr != NULL) {
        ptr = ptr->next;
        pos--;
    }
    if (ptr == NULL) {
        printf("Position out of range!\n");
        return head;
    }
    if (ptr->next == NULL) {
        return insert_at_end(head, data);
    }
    struct node *temp = malloc(sizeof(struct node));
    temp->data = data;
    temp->prev = ptr;
    temp->next = ptr->next;
    ptr->next->prev = temp;
    ptr->next = temp;
    return head;
}
struct node* delete_at_beginning(struct node *head) {
    if (head == NULL) {
        printf("List is already empty!\n");
        return NULL;
    }
    struct node *temp = head;
    head = head->next;
    if (head != NULL) {
        head->prev = NULL; // New head has no previous node
    }
    free(temp);
    temp = NULL;
    return head;
}
struct node* delete_at_end(struct node *head) {
    if (head == NULL) {
        printf("List is already empty!\n");
        return NULL;
    }
    if (head->next == NULL) {
        free(head);
        return NULL;
    }
    struct node *temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->prev->next = NULL;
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
    struct node *temp = head;
    while (pos != 1 && temp != NULL) {
        temp = temp->next;
        pos--;
    }
    if (temp == NULL) {
        printf("Position out of range!\n");
        return head;
    }
    if (temp->next == NULL) {
        return delete_at_end(head);
    }
    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
    free(temp);
    temp = NULL;
    return head;
}
int main() {
    struct node *head = malloc(sizeof(struct node));
    head->prev = NULL;
    head->data = 45;
    head->next = NULL;
    struct node *current = malloc(sizeof(struct node));
    current->prev = head;
    current->data = 98;
    current->next = NULL;
    head->next = current;
    struct node *third = malloc(sizeof(struct node));
    third->prev = current;
    third->data = 3;
    third->next = NULL;
    current->next = third;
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