#include <iostream>
using namespace std;
struct node                              
{
    int keys[2];                        
    int count;                            
    node *child[3];                    
};
node *newNode(int key)
{
    node *p = new node;
    p->keys[0] = key;
    p->count = 1;
    for (int i = 0; i < 3; i++)
        p->child[i] = NULL;
    return p;
}
node *insertKey(node *root, int key)
{
    if (root == NULL)
        return newNode(key);
    if (root->count < 2)                
    {
        if (key < root->keys[0])
        {
            root->keys[1] = root->keys[0];
            root->keys[0] = key;
        }
        else
            root->keys[1] = key;
        root->count = 2;
    }
    else if (key < root->keys[0])       
        root->child[0] = insertKey(root->child[0], key);
    else if (key < root->keys[1])       
        root->child[1] = insertKey(root->child[1], key);
    else                                
        root->child[2] = insertKey(root->child[2], key);
    return root;
}
bool searchKey(node *root, int key)
{
    if (root == NULL)
        return false;
    for (int i = 0; i < root->count; i++)
        if (root->keys[i] == key)
            return true;
    if (key < root->keys[0])
        return searchKey(root->child[0], key);
    else if (root->count == 1 || key < root->keys[1])
        return searchKey(root->child[1], key);
    else
        return searchKey(root->child[2], key);
}
void display(node *root, int level)
{
    if (root == NULL) return;
    for (int i = 0; i < level; i++) cout << "    ";
    cout << "[";
    for (int i = 0; i < root->count; i++)
    {
        cout << root->keys[i];
        if (i < root->count - 1) cout << ", ";
    }
    cout << "]" << endl;
    for (int i = 0; i < 3; i++)
        display(root->child[i], level + 1);
}
int main()
{
    node *root = NULL;
    int n, key;
    char ch;
    cout << "How many keys: ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cout << "Enter key " << i + 1 << ": ";
        cin >> key;
        root = insertKey(root, key);
    }
    cout << "\nM-Way Tree (root at top, children indented):\n";
    display(root, 0);
    {
        cout << "\nEnter key to search: ";
        cin >> key;
        if (searchKey(root, key))
            cout << "Key " << key << " FOUND" << endl;
        else
            cout << "Key " << key << " NOT FOUND" << endl;
        cout << "Search again (y/n)? ";
        cin >> ch;
    } while (ch == 'y');
    return 0;
}
