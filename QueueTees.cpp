#include "CutieQueue.h"

QueueTees::QueueTees() {
    front = 0;
    rear = -1;
    count = 0;
}

bool QueueTees::isFull() {
    return count == MAX_SIZE;
}

void QueueTees::enqueue(Cutie* c) {
    if (isFull()) {
        std::cout << "Queue is full" << std::endl;
        return;
    }

    rear = (rear + 1) % MAX_SIZE;
    arr[rear] = c;
    count++;
}

Cutie* QueueTees::dequeue() {
    if (count == 0) {
        return nullptr;
    }

    Cutie* temp = arr[front];
    front = (front + 1) % MAX_SIZE;
    count--;
    return temp;
}

int QueueTees::size() {
    return count;
}