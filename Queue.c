#include <stdio.h>
#define MAXSIZE 100

int Queue[MAXSIZE];
int front = 0, rear = -1;

void Enqueue() {
    int item;
    if (rear >= MAXSIZE - 1) {
        printf("Queue is full! Overflow!\n\n");
        return;
    }

    printf("Enter the element to enqueue: ");
    scanf("%d", &item);

    rear = rear + 1;
    Queue[rear] = item;

    printf("Successfully enqueued element %d.\n\n", item);
}

void Dequeue() {
    int item;
    if (rear < front) {
        printf("Queue is empty! Nothing to dequeue!\n\n");
        return;
    }

    item = Queue[front];
    front = front + 1;

    printf("%d is the dequeued element.\n\n", item);
}

void Display() {
    int i;
    if (rear < front) {
        printf("Queue is empty!\n\n");
        return;
    }

    printf("Queue elements: ");
    for (i = front; i <= rear; i++) {
        printf("%d ", Queue[i]);
    }
    printf("\n\n");
}

int main() {
    int choice;

    while (1) {
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Select a choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                Enqueue();
                break;
            case 2:
                Dequeue();
                break;
            case 3:
                Display();
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice!\n\n");
        }
    }

    return 0;
}

