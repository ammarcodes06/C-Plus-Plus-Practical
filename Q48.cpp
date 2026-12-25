#include <iostream>
using namespace std;
int main()
{
    int *p = new int;                    
    *p = 25;
    int *arr = new int[5];             
    for (int i = 0; i < 5; i++)
        arr[i] = (i + 1) * 10;
    cout << "--- Before Deallocation ---" << endl;
    cout << "Variable: address = " << p << ", value = " << *p << endl;
    cout << "Array   : base address = " << arr << endl;
    for (int i = 0; i < 5; i++)
        cout << "  arr[" << i << "] address = " << &arr[i]
             << ", value = " << arr[i] << endl;
    delete p;                           
    delete[] arr;                       
    cout << "\n--- After Deallocation ---" << endl;
    cout << "p   still holds old address " << p << " (dangling pointer)" << endl;
    cout << "arr still holds old address " << arr << " (dangling pointer)" << endl;
    p = NULL;                         
    arr = NULL;
    cout << "\nAfter setting to NULL: p = " << p << ", arr = " << arr << endl;
    return 0;
}
