#include <iostream>
using namespace std;
void minHeapify(int a[], int n, int i)
{
    int smallest = i;
    int l = 2 * i + 1;
    int r = 2 * i + 2;
    if (l < n && a[l] < a[smallest]) smallest = l;
    if (r < n && a[r] < a[smallest]) smallest = r;
    if (smallest != i)                  
    {
        int temp = a[i];
        a[i] = a[smallest];
        a[smallest] = temp;
        minHeapify(a, n, smallest);
    }
}
int main()
{
    int a[100], n;
    cout << "Enter size of array: ";
    cin >> n;
    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++)
        cin >> a[i];
    for (int i = n / 2 - 1; i >= 0; i--) 
        minHeapify(a, n, i);
    cout << "\nMin Heap: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
    return 0;
}
