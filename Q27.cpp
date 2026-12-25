#include <iostream>
using namespace std;

int main()
{
    int table[10], n, key, i, idx, count = 0;
    for (i = 0; i < 10; i++)
        table[i] = -1;                   

    cout << "How many keys to store (max 10): ";
    cin >> n;
    for (i = 0; i < n; i++)
    {
        cout << "Enter key " << i + 1 << ": ";
        cin >> key;
        idx = key % 10;                  
        while (table[idx] != -1)         
            idx = (idx + 1) % 10;
        table[idx] = key;
        count++;
    }

    cout << "\nHash Table:\n";
    for (i = 0; i < 10; i++)
    {
        cout << "Index " << i << " : ";
        if (table[i] == -1)
            cout << "Empty";
        else
            cout << table[i];
        cout << endl;
    }
    cout << "\nLoad Factor = " << count << "/10 = " << count / 10.0 << endl;

    cout << "\nEnter key to search: ";
    cin >> key;
    idx = key % 10;
    int steps = 0, found = 0;
    while (table[idx] != -1 && steps < 10)
    {
        if (table[idx] == key)
        {
            found = 1;
            break;
        }
        idx = (idx + 1) % 10;
        steps++;
    }
    if (found)
        cout << "Key " << key << " found at index " << idx << endl;
    else
        cout << "Key " << key << " not found" << endl;
    return 0;
}
