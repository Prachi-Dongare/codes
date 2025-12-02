#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    int priority;
    struct Node* next;
};

struct Node* front = NULL;

// Insert based on priority (higher priority deleted first)
void insert(int value, int priority) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->priority = priority;
    newNode->next = NULL;

    // Case 1: Queue empty OR new node has higher priority than front
    if (front == NULL || priority > front->priority) {
        newNode->next = front;
        front = newNode;
    }
    else {
        // Traverse until correct position is found
        struct Node* temp = front;
        while (temp->next != NULL && temp->next->priority >= priority) {
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
    }

    printf("Inserted %d with priority %d\n", value, priority);
}

// Delete highest priority element
void deletenode() {
    if (front == NULL) {
        printf("Priority Queue is empty\n");
        return;
    }

    printf("Deleted %d (priority %d)\n", front->data, front->priority);
    struct Node* temp = front;
    front = front->next;
    free(temp);
}

void display() {
    if (front == NULL) {
        printf("Priority Queue is empty\n");
        return;
    }

    struct Node* temp = front;
    printf("\nPriority Queue:\n");
    while (temp != NULL) {
        printf("Value: %d  Priority: %d\n", temp->data, temp->priority);
        temp = temp->next;
    }
}

int main() {
    insert(30, 2);
    insert(10, 5);
    insert(20, 3);
    insert(40, 4);

    display();

    deletenode();
    deletenode();

    display();

    return 0;
}
