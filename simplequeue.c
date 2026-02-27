#include <stdio.h>
#define MAX 5

int queue[MAX], front = -1, rear = -1;

void enqueue(int value) {
    if(rear == MAX-1) {
        printf("Overflow\n");
        return;
    }
    if(front == -1) front = 0;
    queue[++rear] = value;
}

void dequeue() {
    if(front == -1 || front > rear) {
        printf("Underflow\n");
        return;
    }
    printf("Deleted: %d\n", queue[front++]);
}

int main() {
    enqueue(5);
    enqueue(10);
    dequeue();
    return 0;
}