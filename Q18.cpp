#include <iostream>
using namespace std;
int Queue[6]; 
int N = 5;
int f = 0, r = 0; 
void enqueue(int item) {
    if (r == N) {
        cout << "Queue Overflow\n";
        return;
    }
    if (f == 0) {
        f = 1;
    }
    r = r + 1;
    Queue[r] = item;
}
void dequeue() {
    if (f == 0 && r == 0) {
        cout << "Queue Underflow! Queue is empty.\n";
        return;
    }
    int item = Queue[f];
    if (f == r) {
        f = 0;
        r = 0;
    } else {
        f = f + 1;
    }
    cout << "Deleted element: " << item << " | Front (f) = " << f << ", Rear (r) = " << r << endl;
}
int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    cout << "--- Performing Dequeue Operations ---\n";
    dequeue(); 
    dequeue(); 
    dequeue(); 
    dequeue(); 
    return 0;
}
