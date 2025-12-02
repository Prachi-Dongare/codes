#include <stdio.h>
#include <string.h>

#define SIZE 10

char queue[SIZE][50];
int front = -1, rear = -1;

// Enqueue a print job
void addJob(char job[]) {
    if (rear == SIZE - 1) {
        printf("Print Queue is Full\n");
        return;
    }

    if (front == -1) front = 0;

    rear++;
    strcpy(queue[rear], job);
    printf("Added Job: %s\n", job);
}

// Dequeue (process job)
void processJob() {
    if (front == -1 || front > rear) {
        printf("No Jobs to Process\n");
        return;
    }

    printf("Processing Job: %s\n", queue[front]);
    front++;
}

// Display queue
void displayQueue() {
    if (front == -1 || front > rear) {
        printf("No Pending Jobs\n");
        return;
    }

    printf("Pending Jobs:\n");
    for (int i = front; i <= rear; i++) {
        printf("%d) %s\n", i - front + 1, queue[i]);
    }
}

int main() {
    addJob("Print Document A");
    addJob("Print Document B");
    addJob("Print Photo X");

    displayQueue();

    processJob();
    processJob();

    displayQueue();

    return 0;
}
