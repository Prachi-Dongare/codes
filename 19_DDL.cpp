#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev, *next;
};

struct Node* head = NULL;

// Create node
struct Node* createNode(int data) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = data;
    n->prev = n->next = NULL;
    return n;
}

// Insert at beginning
void insertBeg(int data) {
    struct Node* n = createNode(data);
    if (head != NULL) {
        n->next = head;
        head->prev = n;
    }
    head = n;
}

// Insert at end
void insertEnd(int data) {
    struct Node* n = createNode(data);
    if (head == NULL) { head = n; return; }

    struct Node* temp = head;
    while (temp->next) temp = temp->next;
    temp->next = n;
    n->prev = temp;
}

// Insert at position (1-based)
void insertPos(int data, int pos) {
    if (pos == 1) { insertBeg(data); return; }

    struct Node* temp = head;
    for (int i = 1; i < pos - 1 && temp; i++)
        temp = temp->next;

    if (!temp) return;

    struct Node* n = createNode(data);
    n->next = temp->next;
    n->prev = temp;

    if (temp->next)
        temp->next->prev = n;

    temp->next = n;
}

// Delete beginning
void deleteBeg() {
    if (!head) return;
    struct Node* temp = head;
    head = head->next;
    if (head) head->prev = NULL;
    free(temp);
}

// Delete end
void deleteEnd() {
    if (!head) return;
    struct Node* temp = head;

    while (temp->next) temp = temp->next;

    if (temp->prev)
        temp->prev->next = NULL;
    else
        head = NULL;

    free(temp);
}

// Delete at position
void deletePos(int pos) {
    if (pos == 1) { deleteBeg(); return; }

    struct Node* temp = head;
    for (int i = 1; i < pos && temp; i++)
        temp = temp->next;

    if (!temp) return;

    if (temp->prev)
        temp->prev->next = temp->next;

    if (temp->next)
        temp->next->prev = temp->prev;

    free(temp);
}

// Search element
void search(int key) {
    struct Node* temp = head;
    int pos = 1;
    while (temp) {
        if (temp->data == key) {
            printf("Found at position %d\n", pos);
            return;
        }
        temp = temp->next;
        pos++;
    }
    printf("Not Found\n");
}

// Display forward
void displayForward() {
    struct Node* temp = head;
    printf("Forward: ");
    while (temp) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

// Display backward
void displayBackward() {
    if (!head) return;
    struct Node* temp = head;
    while (temp->next) temp = temp->next;

    printf("Backward: ");
    while (temp) {
        printf("%d ", temp->data);
        temp = temp->prev;
    }
    printf("\n");
}

int main() {
    insertBeg(30);
    insertEnd(40);
    insertBeg(20);
    insertPos(25, 2);
    insertEnd(50);

    displayForward();
    displayBackward();

    deleteBeg();
    deleteEnd();
    deletePos(2);

    displayForward();
    displayBackward();

    search(40);
    search(100);

    return 0;
}
