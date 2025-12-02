#include <stdio.h>
#define SIZE 10

int deque[SIZE];
int front = -1, rear = -1;

// Insert at front
void insertFront(int x) {
    if ((front == 0 && rear == SIZE - 1) || (front == rear + 1)) {
        printf("Deque is Full\n");
        return;
    }

    if (front == -1) { // empty
        front = rear = 0;
    }
    else if (front == 0) {
        front = SIZE - 1;
    }
    else {
        front--;
    }

    deque[front] = x;
    printf("Inserted %d at front\n", x);
}

// Insert at rear
void insertRear(int x) {
    if ((front == 0 && rear == SIZE - 1) || (front == rear + 1)) {
        printf("Deque is Full\n");
        return;
    }

    if (front == -1) { // empty
        front = rear = 0;
    }
    else if (rear == SIZE - 1) {
        rear = 0;
    }
    else {
        rear++;
    }

    deque[rear] = x;
    printf("Inserted %d at rear\n", x);
}

// Delete from front
void deleteFront() {
    if (front == -1) {
        printf("Deque is Empty\n");
        return;
    }

    printf("Deleted %d from front\n", deque[front]);

    if (front == rear) { // Only one element
        front = rear = -1;
    }
    else if (front == SIZE - 1) {
        front = 0;
    }
    else {
        front++;
    }
}

// Delete from rear
void deleteRear() {
    if (rear == -1) {
        printf("Deque is Empty\n");
        return;
    }

    printf("Deleted %d from rear\n", deque[rear]);

    if (front == rear) { // only one element
        front = rear = -1;
    }
    else if (rear == 0) {
        rear = SIZE - 1;
    }
    else {
        rear--;
    }
}

// Display
void display() {
    if (front == -1) {
        printf("Deque is Empty\n");
        return;
    }

    printf("Deque elements: ");
    int i = front;

    while (1) {
        printf("%d ", deque[i]);
        if (i == rear) break;
        i = (i + 1) % SIZE;
    }
    printf("\n");
}

int main() {
    insertRear(10);
    insertRear(20);
    insertFront(5);
    insertFront(2);

    display();

    deleteFront();
    deleteRear();

    display();

    return 0;
}
