#include <stdio.h>

#define MAX 10

int arr[MAX];
int size = 0;

void display() {
    if (size == 0) {
        printf("Array is empty.\n");
        return;
    }
    printf("Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// Insert element at the end of the array
void insertAtEnd(int value) {
    if (size == MAX) {
        printf("Array is full.\n");
        return;
    }
    arr[size] = value;
    size++;
    printf("%d inserted at end.\n", value);
}

// Insert element at a specific 1-based position
void insertAtPosition(int pos, int value) {
    if (size == MAX) {
        printf("Array is full.\n");
        return;
    }
    if (pos <= 0 || pos > size + 1) {
        printf("Invalid position.\n");
        return;
    }
    for (int i = size - 1; i >= pos - 1; i--) {
        arr[i + 1] = arr[i];
    }
    arr[pos - 1] = value;
    size++;
    printf("%d inserted at position %d.\n", value, pos);
}

// Delete element at a specific 1-based position
void deleteAtPosition(int pos) {
    if (size == 0) {
        printf("Array is empty.\n");
        return;
    }
    if (pos <= 0 || pos > size) {
        printf("Invalid position.\n");
        return;
    }
    for (int i = pos - 1; i < size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    size--;
    printf("Deleted element at position %d.\n", pos);
}

// Search for a value and return its 1-based position (-1 if not found)
int search(int value) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == value) {
            return i + 1;
        }
    }
    return -1;
}

int main() {
    insertAtEnd(10);
    insertAtEnd(20);
    insertAtEnd(30);
    insertAtEnd(40);
    display(); // 10 20 30 40

    insertAtPosition(1, 99);
    display(); // 99 10 20 30 40

    deleteAtPosition(2);
    display(); // 99 20 30 40

    int pos = search(99);
    if (pos != -1)
        printf("Found 99 at position %d.\n", pos);
    else
        printf("Not found.\n");

    return 0;
}
