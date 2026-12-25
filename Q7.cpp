#include<iostream>
using namespace std;
struct node {
int data;
node* next;
};

int main () {
node* q = (node*)malloc(sizeof(node));
q->data = 99;
q->next = NULL;
cout <<"Node Data:"<< q->data <<endl;
cout <<"Next Address:"<< q->next <<endl;
return 0;

}
