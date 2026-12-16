#include<stdio.h>
#include<stdlib.h>
struct node {
    int data;
    struct node *next;
};
void traversal(struct node *head) {
    if(head==NULL) printf("The linked list is empty");
    struct node *ptr=NULL;
    ptr=head;
    while(ptr!=NULL) {
        printf("%d ", ptr->data);
        ptr=ptr->next;
    }
}
void insert_at_end(struct node *head, int data) {
    struct node *ptr, *temp;
    ptr=head;
    temp=malloc(sizeof(struct node));
    temp->data=data;
    temp->next=NULL;
    while(ptr->next!=NULL) {
        ptr=ptr->next;
    }
    ptr->next=temp;
}
struct node *insert_at_beginning(struct node *head, int data) {
    struct node *ptr=malloc(sizeof(struct node));
    ptr->data=data;
    ptr->next=head;
    head=ptr;
    return head;
}
struct node* insert_at_position(struct node *head, int data, int pos) {
    struct node *ptr2 = malloc(sizeof(struct node));
    ptr2->data = data;
    ptr2->next = NULL;
    if (pos == 1) {
        ptr2->next = head;
        head = ptr2;
        return head;
    }
    struct node *ptr = head;
    pos--; 
    while (pos != 1 && ptr != NULL) {
        ptr = ptr->next;
        pos--;
    }
    if (ptr == NULL) {
        printf("Position out of range!\n");
        free(ptr2);
        return head;
    }
    ptr2->next = ptr->next;  // First: point new node to the rest of the list
    ptr->next = ptr2;        // Second: point previous node to the new node

    return head;
}
struct node* delete_at_beginning(struct node *head) {
    if (head == NULL) {
        printf("List is already empty!\n");
        return NULL;
    }
    struct node *temp = head;
    head = head->next;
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
        head = NULL;
        return NULL;
    }
    struct node *temp = head;
    struct node *temp2 = head;
    while (temp->next != NULL) {
        temp2 = temp;
        temp = temp->next;
    }
    temp2->next = NULL; // Disconnect the last node
    free(temp);         // Free its memory
    temp = NULL;
    return head;
}
struct node* delete_at_position(struct node *head, int pos) {
    struct node *current = head;
    struct node *previous = head;
    if (head == NULL) {
        printf("List is already empty!\n");
        return NULL;
    }
    if (pos == 1) {
        head = current->next;
        free(current);
        current = NULL;
        return head;
    }
    while (pos != 1 && current != NULL) {
        previous = current;
        current = current->next;
        pos--;
    }
    if (current == NULL) {
        printf("Position out of range!\n");
        return head;
    }
    previous->next = current->next;
    free(current);
    current = NULL;
    return head;
}
int main () {
    struct node *head=malloc(sizeof(struct node));
    head->data=45;
    head->next=NULL;
    struct node *current=malloc(sizeof(struct node));
    current->data=98;
    current->next=NULL;
    head->next=current;
    current=malloc(sizeof(struct node));
    current->data=3;
    current->next=NULL;
    head->next->next=current;
    printf("The linked list is:");
    traversal(head);
    insert_at_end(head, 67);
    printf("\nafter insertion at end of the linked list is:");
    traversal(head);
    head=insert_at_beginning(head, 35);
    printf("\nafter insertion at beginning of the linked list is:");
    traversal(head);
    head = insert_at_position(head, 50, 3);
printf("\nAfter insertion at position 3: ");
traversal(head);
head = delete_at_beginning(head);
printf("\nAfter deleting at beginning: ");
traversal(head);
head = delete_at_end(head);
printf("\nAfter deleting at end: ");
traversal(head);
head = delete_at_position(head, 3);
printf("\nAfter deleting at position 3: ");
traversal(head);
}