#include <stdio.h>
#define MAXSIZE 100

int top = -1;
int stack[MAXSIZE];

int push() {
    int item;

    if (top == MAXSIZE - 1) {
        printf("Stack is full!\n\n");
        return 1;
    }

    printf("Enter the element to push: ");
    scanf("%d", &item);

    top++;
    stack[top] = item;

    printf("\n%d is pushed to stack successfully.\n\n", stack[top]);
    return 0;
}

int pop() {
    int item;

    if (top == -1) {
        printf("Stack is Empty!\n\n");
        return 1;
    }

    item = stack[top];
    top--;

    printf("\n%d is the popped element.\n\n", item);
    return 0;
}

int display() {
    int i;

    if (top == -1) {
        printf("Stack is Empty, Nothing to display!\n\n");
        return 1;
    }

    printf("\nStack elements:\n");
    for (i = top; i >= 0; i--) {
        printf("%d\n", stack[i]);
    }
    printf("\n");

    return 0;
}

int main() {
    int choice;

    while (1) {
        printf("1. Push element to stack.\n");
        printf("2. Pop element from stack.\n");
        printf("3. Display all elements in stack.\n");
        printf("4. Exit.\n\n");
        printf("Select your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                push();
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                return 0;
            default:
                printf("\nSelection Invalid!!\n\n");
        }
    }
}

