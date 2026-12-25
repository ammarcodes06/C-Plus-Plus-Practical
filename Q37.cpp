#include <iostream>
using namespace std;
int heap[100], n = 0;
void insertHeap(int key)
{
    int i = n;
    heap[n++] = key;                    
    while (i > 0 && heap[(i - 1) / 2] < heap[i])   
    {
        int temp = heap[i];
        heap[i] = heap[(i - 1) / 2];
        heap[(i - 1) / 2] = temp;
        i = (i - 1) / 2;               
    }
}
void display()
{
    for (int i = 0; i < n; i++)
        cout << heap[i] << " ";
    cout << endl;
}
int main()
{
    int count, key;
    cout << "How many keys: ";
    cin >> count;
    for (int i = 0; i < count; i++)
    {
4        cout << "Enter key " << i + 1 << ": ";
        cin >> key;
        insertHeap(key);
        cout << "  Heap now: ";
        display();
    }
    cout << "\nFinal Max Heap (array form): ";
    display();
    return 0;
}
