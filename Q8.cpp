#include<iostream>
#include<cstdlib> 
using namespace std;

struct node
{
    int info;
    node *next;
};

node *start, *q;

int main() {
    int x;
    q = (node *)malloc(sizeof(node));
    start = q;
    cout << "enter element";
    cin >> x;
    q->info = x;
    q->next = NULL;

    while(x != 0){
        cin >> x;
        if(x != 0){
            q->next = (node *)malloc(sizeof(node));
            q = q->next;
            q->info = x;
            q->next = NULL;
        }
    }

    q = start;
    cout << endl << "Linked List data" << endl;
    while(q != NULL){
        cout << endl << q->info;
        q = q->next; 
    }	
	return 0; 
}
  
