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
	while(x !=0)
	{
		cin >> x;
		if(x !=0)
		{
			q->next=(node *)malloc(sizeof(node));
			q=q->next;
			q->info=x;
			q->next=NULL;			
		} 
	}
	q=start;
	cout<<"\nOrignal Linked List Data:"<<endl;
	while(q!=NULL)
	{
		cout <<q->info <<" ";
		q = q->next;
	}
	int item;
	cout << "\nEnter new element to insert in sorted order:";
	cin >>item;
	node *newnode = (node *)malloc(sizeof(node));
	newnode->info = item;
	newnode->next = NULL;
	
	
		if(start == NULL || item < start->info)
		{
			newnode->next = start;
			start = newnode;
		
		}	
	    else
		{
		    node *p = start;
		    while(p->next != NULL && p->next->info <item){
		    	p = p->next;
			}
			newnode->next = p->next;
			p->next = newnode;		
		}	
		q = start;
		cout <<"\nSorted Linked List After Insertion:" <<endl;
		while(q != NULL)
		{ 
			cout << q->info << " ";
			q = q->next;
		}
	return 0;
	
}




