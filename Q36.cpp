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
node *minValue(node *r)                 
{
    while (r->left != NULL)
        r = r->left;
    return r;
}
node *deleteNode(node *root, int key)
{
    if (root == NULL)
    {
        cout << "Key not found" << endl;
        return NULL;
    }
    if (key < root->info)
        root->left = deleteNode(root->left, key);
    else if (key > root->info)
        root->right = deleteNode(root->right, key);
    else
    {
        if (root->left == NULL && root->right == NULL)     
        {
            cout << "Case 1: leaf node deleted" << endl;
            delete root;
            return NULL;
        }
        else if (root->left == NULL)                        
        {
            cout << "Case 2: node with 1 child (right) deleted" << endl;
            node *t = root->right;
            delete root;
            return t;
        }
        else if (root->right == NULL)                       
        
        {
            cout << "Case 2: node with 1 child (left) deleted" << endl;
            node *t = root->left;
            delete root;
            return t;
        }
        else                                                
        
        {
            cout << "Case 3: node with 2 children deleted" << endl;
            node *t = minValue(root->right);  
            root->info = t->info;
            root->right = deleteNode(root->right, t->info);
        }
    }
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
    char ch;
    cout << "How many keys: ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cout << "Enter key " << i + 1 << ": ";
        cin >> key;
        root = insertNode(root, key);
    }
    cout << "\nBST (in-order): ";
    inorder(root);
    cout << endl;
    do
    {
        cout << "\nEnter key to delete: ";
        cin >> key;
        root = deleteNode(root, key);
        cout << "BST (in-order): ";
        inorder(root);
        cout << "\nDelete another (y/n)? ";
        cin >> ch;
    } while (ch == 'y');
    return 0;
}
