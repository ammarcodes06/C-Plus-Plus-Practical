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

void inorder(node *r)
{
    if (r == NULL) return;
    inorder(r->left);
    cout << r->info << " ";
    inorder(r->right);
}

int main()
{
    node *root = NULL;
    int n, key;
    cout << "How many keys: ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cout << "Enter key " << i + 1 << ": ";
        cin >> key;
        root = insertNode(root, key);
    }
    cout << "\nIn-order (sorted) : ";
    inorder(root);
    cout << endl;
    return 0;
}
