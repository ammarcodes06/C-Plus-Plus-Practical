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

void preorder(node *r)                   
{
    if (r == NULL) return;
    cout << r->info << " ";
    preorder(r->left);
    preorder(r->right);
}

void inorder(node *r)                    
{
    if (r == NULL) return;
    inorder(r->left);
    cout << r->info << " ";
    inorder(r->right);
}

void postorder(node *r)                  
{
    if (r == NULL) return;
    postorder(r->left);
    postorder(r->right);
    cout << r->info << " ";
}

int main()
{
    node *root = newNode(1);            
    root->left = newNode(2);           
    root->right = newNode(3);         
    root->left->left = newNode(4);       
    root->left->right = newNode(5);      
    root->right->left = newNode(6);

    cout << "Pre-order  (NLR): ";  preorder(root);   cout << endl;
    cout << "In-order   (LNR): ";  inorder(root);    cout << endl;
    cout << "Post-order (LRN): ";  postorder(root);  cout << endl;
    return 0;
}
