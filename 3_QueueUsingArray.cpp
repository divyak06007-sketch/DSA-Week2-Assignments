
#include <iostream>
using namespace std;

#define SIZE 5

int queue[SIZE];
int front = -1;
int rear = -1;

// Enqueue operation
void enqueue(int value) {
    if (rear == SIZE - 1) {
        cout << "Queue is full\n";
        return;
    }

    if (front == -1) {
        front = 0;
    }

    rear++;

    queue[rear] = value;

    cout << "Inserted: " << value << endl;
}

// Dequeue operation
void dequeue() {
    if (front == -1 || front > rear) {
        cout << "Queue is empty\n";
        return;
    }

    cout << "Deleted: " << queue[front] << endl;

    front++;

    if (front > rear) {
        front = -1;
        rear = -1;
    }
}

// Display queue
void display() {
    if (front == -1) {
        cout << "Queue is empty\n";
        return;
    }

    cout << "Queue: ";

    for (int i = front; i <= rear; i++) {
        cout << queue[i] << " ";
    }

    cout << endl;
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);

    display();

    dequeue();

    display();

    return 0;
}
