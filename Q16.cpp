#include <iostream>
using namespace std;

int queueArr[5];
int front = -1, rear = -1;

void enqueue(int item) {
    if (rear == 4) { 
        cout << "Queue Overflow\n";
        return;
    }
    if (front == -1) {
        front = 0;
    }
    rear++;
    queueArr[rear] = item;
    cout << item << " enqueued.\n";
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    return 0;
}
