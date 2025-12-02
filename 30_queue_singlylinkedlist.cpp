#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* front = NULL;
Node* rear = NULL;

// Enqueue
void enqueue(int x) {
    Node* temp = new Node();
    temp->data = x;
    temp->next = NULL;

    if (rear == NULL) {         // empty queue
        front = rear = temp;
    } else {
        rear->next = temp;
        rear = temp;
    }
}

// Dequeue
void dequeue() {
    if (front == NULL) {
        cout << "Queue Underflow!\n";
        return;
    }
    Node* temp = front;
    cout << "Deleted: " << temp->data << endl;
    front = front->next;

    if (front == NULL) rear = NULL;  // queue becomes empty
    delete temp;
}

// Display
void display() {
    if (front == NULL) {
        cout << "Queue is empty!\n";
        return;
    }
    Node* t = front;
    cout << "Queue: ";
    while (t != NULL) {
        cout << t->data << " ";
        t = t->next;
    }
    cout << endl;
}

int main() {
    int choice, x;

    while (true) {
        cout << "\n1.Enqueue  2.Dequeue  3.Display  4.Exit\n";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter value: ";
            cin >> x;
            enqueue(x);
        }
        else if (choice == 2) {
            dequeue();
        }
        else if (choice == 3) {
            display();
        }
        else if (choice == 4) break;
        else cout << "Invalid choice!\n";
    }
}
