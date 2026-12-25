#include<iostream>
using namespace std;
int main () {
	int n, item;
	cout <<"Enter size of an Array:";
	cin >> n;
	int X[n];
	for(int j=0;j<=n-1;j++)
	{
		cout <<"\nEnter element at index "<<j<<"=";
		cin >>X[j];
	}
	cout <<"************************";
	cout <<"\nEnter item to be searched=";
	cin >>item;
	for(int i=0;i<=n-1;i++)
	{
		if( item == X[i]){
			cout <<"\n*****************************";
			cout <<"\nitem found at index"<<i;
			cout <<"\n*****************************";
		}
	}
	cout <<"item not found please search another item!";
	return 0;
}
