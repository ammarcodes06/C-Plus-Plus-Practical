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
	cout << "\nEnter element to be deleted:";
	cin >>item;
	node *p;
	p = start;
	q = start;
	while(q != NULL)
	{
		if(item == q->info)
		{
			p->next = q->next;
			free(q);
			break;
		}
		else 
		{
			p = q;
			q = q->next;
		}
	}		
	q = start;
	cout <<"\nLinked List Data After Deletion: " <<endl;
	while(q != NULL){
		cout << q->info << "  ";
		q = q->next;
	}
	return 0;
	
}

