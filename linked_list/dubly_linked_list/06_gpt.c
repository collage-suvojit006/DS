#include <stdio.h>
#include <stdlib.h>

typedef struct doubly_node {
    struct doubly_node *prev;
    int data;
    struct doubly_node *next;
} doubly_node;

// Create head node
doubly_node *create_head(doubly_node *head, int data) {
    head = malloc(sizeof(doubly_node));
    if (head == NULL) {
        printf("Memory allocation failed!\n");
        return NULL;
    }
    head->prev = NULL;
    head->data = data;
    head->next = NULL;
    return head;
}

// Insert at the beginning
doubly_node *beg_node(doubly_node *head, int data) {
    doubly_node *temp = malloc(sizeof(doubly_node));
    if (temp == NULL) {
        printf("Memory allocation failed!\n");
        return head;
    }
    temp->prev = NULL;
    temp->data = data;
    temp->next = head;
    if (head != NULL) {
        head->prev = temp;
    }
    head = temp;
    return head;
}

// Insert at the end
void end_node(doubly_node *head, int data) {
    if (head == NULL) {
        printf("List is empty! Cannot add at the end.\n");
        return;
    }
    doubly_node *ptr = head;
    while (ptr->next != NULL) {
        ptr = ptr->next;
    }
    doubly_node *temp = malloc(sizeof(doubly_node));
    if (temp == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }
    temp->data = data;
    temp->next = NULL;
    temp->prev = ptr;
    ptr->next = temp;
}

// Insert at a specific position
doubly_node *prosition(doubly_node *head, int data, int pos) {
    if (head == NULL && pos != 1) {
        printf("List is empty! Cannot insert at position %d.\n", pos);
        return head;
    }

    if (pos < 1) {
        printf("Invalid position!\n");
        return head;
    }

    // Creating new node
    doubly_node *new_node = malloc(sizeof(doubly_node));
    if (new_node == NULL) {
        printf("Memory allocation failed!\n");
        return head;
    }
    new_node->data = data;
    new_node->prev = NULL;
    new_node->next = NULL;

    // Insert at the beginning
    if (pos == 1) {
        new_node->next = head;
        if (head != NULL) {
            head->prev = new_node;
        }
        head = new_node;
        return head;
    }

    // Traverse to the (pos-1)th node
    doubly_node *temp = head;
    for (int i = 1; i < pos - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Position out of range!\n");
        free(new_node);
        return head;
    }

    // Insert at the end or middle
    new_node->next = temp->next;
    new_node->prev = temp;
    if (temp->next != NULL) {
        temp->next->prev = new_node;
    }
    temp->next = new_node;

    return head;
}

// Print the list
void print(doubly_node *head) {
    doubly_node *ptr = head;
    while (ptr != NULL) {
        printf("|%d|<->", ptr->data);
        ptr = ptr->next;
    }
    printf("NULL\n");
}

int main() {
    doubly_node *head = NULL;
    head = create_head(head, 20);
    head = beg_node(head, 10);
    end_node(head, 50);

    print(head);

    int pos;
    printf("Enter position to insert: ");
    scanf("%d", &pos);
    head = prosition(head, 40, pos);

    print(head);
    return 0;
}
