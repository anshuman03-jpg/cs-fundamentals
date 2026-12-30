#include <stdio.h>

#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

// Check if queue is full
int isFull() {
    return rear == MAX - 1;
}

// Check if queue is empty
int isEmpty() {
    return front == -1 || front > rear;
}

// Insert an element at the rear of the queue
void enqueue(int value) {
    if(isFull()){
        printf("Queue overflow.\n");
    }else{
        if(front == -1){
            front = 0;
        }
        rear++;
        queue[rear] = value;
        printf("Value enqueued: %d\n", value);
    }
}

// Remove and return the front element (-1 if underflow)
int dequeue() {
    if(isEmpty()){
        printf("Queue is empty.\n");
        return -1;
    }
    else{
        int dequeued = queue[front++];
        printf("Value dequeued: %d\n", dequeued);
        return dequeued;
    }
}

// Return the front element without removing it (-1 if empty)
int peek() {
    if(isEmpty()){
        printf("Queue is empty.\n");
        return -1;
    }
    else
        return queue[front];
}

// Print elements from front to rear
void display() {
    if (isEmpty()) {
        printf("Queue is empty.\n");
        return;
    }
    printf("Queue (front to rear): ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display(); // 10 20 30

    printf("Front element: %d\n", peek()); // 10

    printf("Dequeued: %d\n", dequeue()); // 10
    display(); // 20 30

    enqueue(40);
    enqueue(50);
    enqueue(60); // Queue overflow (linear queue limitation)
    display(); // 20 30 40 50

    return 0;
}
