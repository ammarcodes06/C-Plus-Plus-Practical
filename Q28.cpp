#include <iostream>
#include <string>
using namespace std;

int midSquare(long long key)
{
    long long sq = key * key;            
    cout << "Square of key = " << sq << endl;
    string s = to_string(sq);
    int mid = s.length() / 2;            
    cout << "Middle digit  = " << s[mid] << endl;
    return (s[mid] - '0') % 10;
}

int folding(long long key)
{
    int sum = 0;
    cout << "Parts (2 digits each): ";
    while (key > 0)
    {
        int part = key % 100;           
        cout << part << " ";
        sum += part;                     
        key = key / 100;
    }
    cout << "\nSum of parts = " << sum << endl;
    return sum % 10;                    
}

int main()
{
    long long key;
    cout << "Enter key: ";
    cin >> key;

    cout << "\n--- Mid-Square Method ---\n";
    int h1 = midSquare(key);
    cout << "Hash index = " << h1 << endl;

    cout << "\n--- Folding Method ---\n";
    int h2 = folding(key);
    cout << "Hash index = " << h2 << endl;
    return 0;
}
