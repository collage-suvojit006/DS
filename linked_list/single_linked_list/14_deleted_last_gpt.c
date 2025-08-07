#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node *next;
} node;

node *head = NULL, *tail = NULL;

// Node creation function
void created() {
    node *add = malloc(sizeof(node));
    if (add == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter data for node: ");
    scanf("%d", &add->data);
    add->next = NULL;

    if (head == NULL) {
        // If the list is empty
        head = add;
        tail = add;
    } else {
        // Add at the end of the list
        tail->next = add;
        tail = add;
    }

    printf("%d is inserted\n", add->data);
}

// Print the linked list
void print() {
    if (head == NULL) {
        printf("Linked list is empty.\n");
        return;
    }

    node *ptr = head;
    printf("Linked List: ");
    while (ptr != NULL) {
        printf("%d -> ", ptr->data);
        ptr = ptr->next;
    }
    printf("NULL\n");
}

// Delete the last node
void del_last() {
    if (head == NULL) {
        printf("Linked list is empty. Nothing to delete.\n");
        return;
    }

    if (head->next == NULL) {
        // If there's only one node
        free(head);
        head = NULL;
        tail = NULL;
        printf("Last node is deleted!\n");
        return;
    }

    // If there are multiple nodes
    node *ptr = head;
    while (ptr->next->next != NULL) {
        ptr = ptr->next;
    }

    free(ptr->next);
    ptr->next = NULL;
    tail = ptr;

    printf("Last node is deleted!\n");
}

int main() {
    // Initialize the first node
    head = malloc(sizeof(node));
    if (head == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    head->data = 20;
    head->next = NULL;
    tail = head;

    // Add nodes
    created();
    created();
    created();

    // Print the linked list
    print();

    // Delete the last node
    del_last();

    // Print the linked list after deletion
    print();

    return 0;
}
