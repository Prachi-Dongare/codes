#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;

// Create node
struct Node* createNode(int data) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = data;
    n->next = NULL;
    return n;
}

// Insert at beginning
void insertBeg(int data) {
    struct Node* n = createNode(data);

    if (head == NULL) {
        head = n;
        n->next = head;
        return;
    }

    struct Node* temp = head;
    while (temp->next != head)
        temp = temp->next;

    n->next = head;
    temp->next = n;
    head = n;
}

// Insert at end
void insertEnd(int data) {
    struct Node* n = createNode(data);

    if (head == NULL) {
        head = n;
        n->next = head;
        return;
    }

    struct Node* temp = head;
    while (temp->next != head)
        temp = temp->next;

    temp->next = n;
    n->next = head;
}

// Delete beginning
void deleteBeg() {
    if (head == NULL) return;

    if (head->next == head) {  // single node
        free(head);
        head = NULL;
        return;
    }

    struct Node* temp = head;
    while (temp->next != head)
        temp = temp->next;

    struct Node* del = head;
    head = head->next;
    temp->next = head;
    free(del);
}

// Delete end
void deleteEnd() {
    if (head == NULL) return;

    if (head->next == head) {  // single node
        free(head);
        head = NULL;
        return;
    }

    struct Node* temp = head;
    while (temp->next->next != head)
        temp = temp->next;

    struct Node* del = temp->next;
    temp->next = head;
    free(del);
}

// Display circular list
void display() {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    struct Node* temp = head;
    printf("CLL: ");

    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != head);

    printf("\n");
}

// Search element
void search(int key) {
    if (head == NULL) {
        printf("List empty\n");
        return;
    }

    struct Node* temp = head;
    int pos = 1;

    do {
        if (temp->data == key) {
            printf("Found at position %d\n", pos);
            return;
        }
        temp = temp->next;
        pos++;
    } while (temp != head);

    printf("Not Found\n");
}

int main() {
    insertBeg(30);
    insertBeg(20);
    insertEnd(40);
    insertEnd(50);

    display();          // 20 30 40 50
    search(40);         // Found
    search(100);        // Not Found

    deleteBeg();
    deleteEnd();

    display();          // 30 40

    return 0;
}
