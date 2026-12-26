#include <stdio.h>

#define MAX 5

int stack[MAX];
int top = -1;

// Check if stack is full
int isFull() {
    return top == MAX - 1;
}

// Check if stack is empty
int isEmpty() {
    return top == -1;
}

// Push a value onto the top of the stack
void push(int value) {
    if(isFull()){
        printf("Stack is Full.\n");
        return;
    }else{
        stack[++top] = value;
        printf("%d pushed onto stack successfully.\n", value);
    }
}

// Pop and return the top element (-1 if underflow)
int pop() {
    if(isEmpty()){
        printf("Stack is empty.\n");
        return -1;
    }
    else{
        int popped = stack[top--];
        printf("%d popped successfully.\n", popped);
        return popped;
    }
}

// Return the top element without removing it (-1 if empty)
int peek() {
    if(isEmpty()){
        printf("Stack is empty.\n");
        return -1;
    }
    else{
        return stack[top];
    }
}

// Print elements from top to bottom
void display() {
    if (isEmpty()) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Stack (top to bottom): ");
    for (int i = top; i >= 0; i--) {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

int main() {
    push(10);
    push(20);
    push(30);
    display(); // 30 20 10

    printf("Top element: %d\n", peek()); // 30

    printf("Popped: %d\n", pop()); // 30
    display(); // 20 10

    push(40);
    push(50);
    push(60);
    push(70); // Overflow
    display(); // 60 50 40 20 10
    printf("Top element (full stack): %d\n", peek()); // 60

    return 0;
}
