#include <iostream>
using namespace std;

#define SIZE 5

int main() {
    int q[SIZE];
    int front = -1, rear = -1;
    int choice, x;

    while (true) {
        cout << "\n1.Enqueue  2.Dequeue  3.Peek  4.Display  5.Exit\n";
        cin >> choice;

        // Enqueue
        if (choice == 1) {
            if ((rear + 1) % SIZE == front)
                cout << "Queue Overflow!\n";
            else {
                cout << "Enter value: ";
                cin >> x;

                if (front == -1) front = 0;
                rear = (rear + 1) % SIZE;
                q[rear] = x;
            }
        }

        // Dequeue
        else if (choice == 2) {
            if (front == -1)
                cout << "Queue Underflow!\n";
            else {
                cout << "Deleted: " << q[front] << endl;

                if (front == rear) {
                    front = rear = -1; // Queue empty
                } else {
                    front = (front + 1) % SIZE;
                }
            }
        }

        // Peek
        else if (choice == 3) {
            if (front == -1)
                cout << "Queue empty!\n";
            else
                cout << "Front: " << q[front] << endl;
        }

        // Display
        else if (choice == 4) {
            if (front == -1)
                cout << "Queue empty!\n";
            else {
                int i = front;
                cout << "Queue: ";
                while (true) {
                    cout << q[i] << " ";
                    if (i == rear) break;
                    i = (i + 1) % SIZE;
                }
                cout << endl;
            }
        }

        else if (choice == 5)
            break;

        else
            cout << "Invalid choice!\n";
    }
}
