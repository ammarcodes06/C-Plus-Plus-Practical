#include <iostream>
using namespace std;
struct node
{
    int info;
    node *next;
};
int main()
{
    const int MAX = 100;
    int arr[MAX], n, x;
    node *start = NULL, *last = NULL;
    cout << "How many elements: ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cout << "Enter element " << i + 1 << ": ";
        cin >> x;
        arr[i] = x;                      
        node *p = new node;              
        p->info = x;
        p->next = NULL;
        if (start == NULL) start = last = p;
        else { last->next = p; last = p; }
    }
    cout << "\n--- Memory Used ---" << endl;
    cout << "Static array  (fixed, size " << MAX << ") : " << sizeof(arr) << " bytes" << endl;
    cout << "Linked list   (" << n << " nodes)       : " << n * sizeof(node) << " bytes" << endl;
    cout << "\n--- Insert 99 at the beginning ---" << endl;
    int shifts = 0;
    for (int i = n; i > 0; i--)          
    {
        arr[i] = arr[i - 1];
        shifts++;
    }
    arr[0] = 99;
    node *nn = new node;             
    nn->info = 99;
    nn->next = start;
    start = nn;
    cout << "Array       : " << shifts << " shifts needed" << endl;
    cout << "Linked list : 1 step (no shifting)" << endl;
    cout << "\n--- Access the last element ---" << endl;
    int steps = 1;
    node *t = start;
    while (t->next != NULL)
    {
        t = t->next;
        steps++;
    }
    cout << "Array       : 1 step  (arr[" << n << "] = " << arr[n] << ")" << endl;
    cout << "Linked list : " << steps << " steps (traversal needed)" << endl;
    return 0;
}
