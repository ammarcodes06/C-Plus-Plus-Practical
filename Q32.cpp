#include <iostream>
using namespace std;

int main()
{
    int tree[7], n;
    cout << "Enter number of nodes: ";
    cin >> n;
    cout << "Enter nodes (level order):\n";
    for (int i = 0; i < n; i++)
        cin >> tree[i];

    cout << "\nParent   Left Child   Right Child\n";
    for (int i = 0; i < n; i++)
    {
        int l = 2 * i + 1;              
        int r = 2 * i + 2;               
        cout << tree[i] << "\t ";
        if (l < n) cout << tree[l]; else cout << "NULL";
        cout << "\t\t ";
        if (r < n) cout << tree[r]; else cout << "NULL";
        cout << endl;
    }
    return 0;
}
