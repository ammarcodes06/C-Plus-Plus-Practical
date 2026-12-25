#include <iostream>
using namespace std;
void mergeArrays(int a[], int low, int mid, int high)
{
    int temp[100];
    int i = low, j = mid + 1, k = 0;
    while (i <= mid && j <= high)        
    {
        if (a[i] <= a[j])
            temp[k++] = a[i++];
        else
            temp[k++] = a[j++];
    }
    while (i <= mid)  temp[k++] = a[i++];   
    while (j <= high) temp[k++] = a[j++];   
    for (i = low, k = 0; i <= high; i++, k++)
        a[i] = temp[k];                  
}

void mergeSort(int a[], int low, int high)
{
    if (low < high)
    {
        int mid = (low + high) / 2;
        mergeSort(a, low, mid);          
        mergeSort(a, mid + 1, high);     
        mergeArrays(a, low, mid, high);  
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

    mergeSort(a, 0, n - 1);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
    return 0;
}
