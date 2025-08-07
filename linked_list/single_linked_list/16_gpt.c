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

// Delete a node at a specific position
void del_at_pos() {
    int pos, count = 1;
    printf("Enter position: ");
    scanf("%d", &pos);

    if (head == NULL) {
        printf("List is already empty.\n");
        return;
    }

    if (pos < 1) {
        printf("Invalid position!\n");
        return;
    }

    node *current = head, *previous = NULL;

    if (pos == 1) {
        head = current->next;
        if (head == NULL) {
            tail = NULL; // If the list becomes empty
        }
        free(current);
        printf("Node at position 1 is deleted.\n");
        return;
    }

    while (current != NULL && count < pos) {
        previous = current;
        current = current->next;
        count++;
    }

    if (current == NULL) {
        printf("Position out of range.\n");
        return;
    }

    previous->next = current->next;
    if (current == tail) {
        tail = previous; // Update tail if last node is deleted
    }
    free(current);
    printf("Node at position %d is deleted.\n", pos);
}

int main() {
    // Initialize the list with a single node
    head = malloc(sizeof(node));
    if (head == NULL) {
        printf("Memory allocation failed for the first node!\n");
        return 1;
    }
    head->data = 20;
    head->next = NULL;
    tail = head;

    created();
    created();
    created();

    print();

    del_at_pos();

    print();

    return 0;
}
