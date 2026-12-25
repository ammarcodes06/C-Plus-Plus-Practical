#include <iostream>
using namespace std;
struct node
{
    int info;
    node *left, *right;
};
node *newNode(int v)
{
    node *p = new node;
    p->info = v;
    p->left = p->right = NULL;
    return p;
}
void showLeaves(node *r)
{
    if (r == NULL)
        return;
    if (r->left == NULL && r->right == NULL)   
        cout << r->info << " ";
    showLeaves(r->left);
    showLeaves(r->right);
}
int main()
{
    node *root = newNode(10);           
    root->left = newNode(20);            
    root->right = newNode(30);          
    root->left->left = newNode(40);      
    root->left->right = newNode(50);     
    cout << "Root node  : " << root->info << endl;
    cout << "Leaf nodes : ";
    showLeaves(root);
    cout << endl;
    return 0;
}
