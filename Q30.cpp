#include <iostream>
using namespace std;

int main()
{
    int table[10], n, key, i;
    for (i = 0; i < 10; i++)
        table[i] = -1;                   

    cout << "How many keys (max 10): ";
    cin >> n;
    for (i = 0; i < n; i++)
    {
        cout << "Enter key " << i + 1 << ": ";
        cin >> key;
        int h = key % 10;                
        int j = 0;                       
        int idx = h;
        while (table[idx] != -1)         
        {
            cout << "  Collision at index " << idx << endl;
            j++;
            idx = (h + j) % 10;         
        }
        table[idx] = key;
        cout << "  Key " << key << " stored at index " << idx << endl;
    }

    cout << "\nFinal Hash Table:\n";
    for (i = 0; i < 10; i++)
    {
        cout << "Index " << i << " : ";
        if (table[i] == -1)
            cout << "Empty";
        else
            cout << table[i];
        cout << endl;
    }
    return 0;
}
