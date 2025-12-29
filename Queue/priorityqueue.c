#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    int priority;          // smaller number = higher priority
    struct Node *next;
};

// Front of priority queue
struct Node *front = NULL;

// Enqueue based on priority
void enqueue(int data, int priority) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->priority = priority;
    newNode->next = NULL;

    // If queue is empty or new node has higher priority than front
    if (front == NULL || priority < front->priority) {
        newNode->next = front;
        front = newNode;
    } 
    else {
        struct Node *temp = front;

        // Find correct position
        while (temp->next != NULL && temp->next->priority <= priority) {
            temp = temp->next;
        }

        newNode->next = temp->next;
        temp->next = newNode;
    }
}

// Display priority queue
void display() {
    if (front == NULL) {
        printf("Queue is empty!\n");
        return;
    }

    struct Node *temp = front;
    printf("Priority Queue: ");
    while (temp != NULL) {
        printf("(%d, p=%d) ", temp->data, temp->priority);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    int n, data, priority;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Input elements and priorities
    for (int i = 0; i < n; i++) {
        printf("Enter value: ");
        scanf("%d", &data);

        printf("Enter priority: ");
        scanf("%d", &priority);

        enqueue(data, priority);
    }

    display();
    return 0;
}
