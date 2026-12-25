#include<iostream>
using namespace std;
struct node {
	int info;
	node *next;
};
node *start, *q;
int main () {
	int x;
	q=(node *)malloc(sizeof(node));
	start = q;
	cout <<"Enter Element(0 to stop):";
	cin >> x;
	q->info = x;
	q->next=NULL;
	while(x!=0)
	{
		cin >> x;
		if(x!=0)
		{
			q->next=(node *)malloc(sizeof(node));
			q=q->next;
			q->info=x;
			q->next=NULL;			
		} 
	}
	q=start;
	cout <<"\nOrignal Linked List Data :"<<endl;
	while(q!=NULL)
	{
		cout<<q->info <<"  ";
		q=q->next;
	}
	int item;
	cout << "\nEnter new element to be inserted in sorted order:";
	cin >>item;
	q=start;
	while(q!=NULL)
	{
		if(item!=q->info){
			q=q->next;
		}
			else{
				cout <<"Elementfound";
				break; 
			}		
    }
	if(q==NULL){
		cout << "Element not found";
	}
	return 0;
	
}
