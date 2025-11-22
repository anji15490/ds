#include <stdio.h>
#include <stdlib.h>  // for exit()

#define SIZE 5

void enQueue(int);
void deQueue();
void display();

int cQueue[SIZE], front = -1, rear = -1;

int main() {
    int choice, value;

    while(1) {
        printf("\n****** MENU ******\n");
        printf("1. Insert\n2. Delete\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("\nEnter the value to insert: ");
                scanf("%d", &value);
                enQueue(value);
                break;
            case 2:
                deQueue();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("\nPlease select a correct choice!\n");
        }
    }

    return 0;
}

void enQueue(int value) {
    if ((front == 0 && rear == SIZE - 1) || (rear + 1) % SIZE == front) {
        printf("\nCircular Queue is Full! Insertion not possible!\n");
    } else {
        if (front == -1)
            front = 0;
        rear = (rear + 1) % SIZE;
        cQueue[rear] = value;
        printf("\nInsertion Success!\n");
    }
}

void deQueue() {
    if (front == -1) {
        printf("\nCircular Queue is Empty! Deletion not possible!\n");
    } else {
        printf("\nDeleted element: %d\n", cQueue[front]);
        if (front == rear) {
            front = rear = -1; // Queue is now empty
        } else {
            front = (front + 1) % SIZE;
        }
    }
}

void display() {
    if (front == -1) {
        printf("\nCircular Queue is Empty!\n");
    } else {
        printf("\nCircular Queue Elements:\n");
        int i = front;
        while (1) {
            printf("%d\t", cQueue[i]);
            if (i == rear)
                break;
            i = (i + 1) % SIZE;
        }
        printf("\n");
    }
}

