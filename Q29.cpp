#include <iostream>
using namespace std;

struct node
{
    int info;
    node *next;
};
node *table[10];                         

void insertKey(int key)
{
    int idx = key % 10;
    node *p = new node;
    p->info = key;
    p->next = NULL;
    if (table[idx] == NULL)             
        table[idx] = p;
    else                                
    {
        node *q = table[idx];
        while (q->next != NULL)
            q = q->next;
        q->next = p;
    }
}
int main()
{
    int n, key;
    cout << "How many keys: ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cout << "Enter key " << i + 1 << ": ";
        cin >> key;
        insertKey(key);
    }

    cout << "\nHash Table (Chaining):\n";
    for (int i = 0; i < 10; i++)
    {
        cout << "Index " << i << " : ";
        node *q = table[i];
        while (q != NULL)
        {
            cout << q->info << " -> ";
            q = q->next;
        }
        cout << "NULL" << endl;
    }
    return 0;
}
