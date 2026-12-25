#include <iostream>
using namespace std;
struct node
{
    int info;
    node *left, *right;
};
node *insertNode(node *root, int key)
{
    if (root == NULL)
    {
        root = new node;
        root->info = key;
        root->left = root->right = NULL;
    }
    else if (key < root->info)
        root->left = insertNode(root->left, key);
    else if (key > root->info)
        root->right = insertNode(root->right, key);
    return root;
}
node *searchBST(node *root, int key)
{
    while (root != NULL)
    {
        if (key == root->info)         
            return root;
        else if (key < root->info)      
            root = root->left;
        else                            
            root = root->right;
    }
    return NULL;                        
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
        root = insertNode(root, key);
    }
    do
    {
        cout << "\nEnter key to search: ";
        cin >> key;
        if (searchBST(root, key) != NULL)
            cout << "Key " << key << " is FOUND in BST" << endl;
        else
            cout << "Key " << key << " is NOT FOUND in BST" << endl;
        cout << "Search again (y/n)? ";
        cin >> ch;
    } while (ch == 'y');
    return 0;
}
