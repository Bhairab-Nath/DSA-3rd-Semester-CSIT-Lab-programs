#include <stdio.h>
#include <stdlib.h>

void useMalloc() {
    int n, newSize, i;
    int *a;

    printf("Enter size of array: ");
    scanf("%d", &n);

    a = (int *)malloc(n * sizeof(int));
    if (a == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        printf("a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    printf("\nNumbers are:\n");
    for (i = 0; i < n; i++) {
        printf("a[%d]: %d\n", i, a[i]);
    }

    printf("\nEnter new size of array: ");
    scanf("%d", &newSize);

    int *temp = (int *)realloc(a, newSize * sizeof(int));
    if (temp == NULL) {
        printf("Reallocation failed!\n");
        free(a);
        return;
    }
    a = temp;


    if (newSize > n) {
        printf("Enter %d new numbers:\n", newSize - n);
        for (i = n; i < newSize; i++) {
            printf("a[%d]: ", i);
            scanf("%d", &a[i]);
        }
    }

    printf("\nNumbers after realloc:\n");
    for (i = 0; i < newSize; i++) {
        printf("a[%d]: %d\n", i, a[i]);
    }

    free(a);
}

void useCalloc() {
    int n, newSize, i;
    int *a;

    printf("Enter size of array: ");
    scanf("%d", &n);

    a = (int *)calloc(n, sizeof(int));
    if (a == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        printf("a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    printf("\nNumbers are:\n");
    for (i = 0; i < n; i++) {
        printf("a[%d]: %d\n", i, a[i]);
    }

    printf("\nEnter new size of array: ");
    scanf("%d", &newSize);

    int *temp = (int *)realloc(a, newSize * sizeof(int));
    if (temp == NULL) {
        printf("Reallocation failed!\n");
        free(a);
        return;
    }
    a = temp;

    if (newSize > n) {
        printf("Enter %d new numbers:\n", newSize - n);
        for (i = n; i < newSize; i++) {
            printf("a[%d]: ", i);
            scanf("%d", &a[i]);
        }
    }

    printf("\nNumbers after realloc:\n");
    for (i = 0; i < newSize; i++) {
        printf("a[%d]: %d\n", i, a[i]);
    }

    free(a);
}

int main() {
    int choice;

    printf("Select a choice for memory allocation\n");
    printf("1. malloc\n");
    printf("2. calloc\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            useMalloc();
            break;
        case 2:
            useCalloc();
            break;
        default:
            printf("Invalid choice!\n");
    }

    return 0;
}

