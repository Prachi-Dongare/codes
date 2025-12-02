#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;

// Insert at beginning
void insertBegin(int x) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = x;
    n->next = head;
    head = n;
}

// Insert at end
void insertEnd(int x) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = x;
    n->next = NULL;

    if (head == NULL) { head = n; return; }

    struct Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = n;
}

// Insert at position
void insertPos(int x, int pos) {
    if (pos == 1) {
        insertBegin(x);
        return;
    }

    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = x;

    struct Node* temp = head;
    for (int i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL) { printf("Position invalid!\n"); return; }

    n->next = temp->next;
    temp->next = n;
}

// Delete begin
void deleteBegin() {
    if (head == NULL) return;
    struct Node* temp = head;
    head = head->next;
    free(temp);
}

// Delete end
void deleteEnd() {
    if (head == NULL) return;

    if (head->next == NULL) {
        free(head);
        head = NULL;
        return;
    }

    struct Node* temp = head;
    while (temp->next->next != NULL)
        temp = temp->next;

    free(temp->next);
    temp->next = NULL;
}

// Delete at position
void deletePos(int pos) {
    if (pos == 1) {
        deleteBegin();
        return;
    }

    struct Node* temp = head;
    for (int i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL || temp->next == NULL) {
        printf("Invalid position\n");
        return;
    }

    struct Node* del = temp->next;
    temp->next = del->next;
    free(del);
}

// Search element
void search(int x) {
    struct Node* temp = head;
    int pos = 1;

    while (temp != NULL) {
        if (temp->data == x) {
            printf("Found at position %d\n", pos);
            return;
        }
        temp = temp->next;
        pos++;
    }
    printf("Not found!\n");
}

// Display list
void display() {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    insertBegin(10);
    insertEnd(20);
    insertEnd(30);
    insertPos(25, 3);

    printf("List: ");
    display();

    deleteBegin();
    deleteEnd();
    deletePos(2);

    printf("After deletions: ");
    display();

    search(20);
    search(100);

    return 0;
}
