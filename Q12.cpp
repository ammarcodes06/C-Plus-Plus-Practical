#include<iostream>
using namespace std;
int main () {
	const int N = 5;
	int S[N] = {23,24,25};
	int Top = 2;
	int item;
	while(true)
	{
		cout <<"\nEnter item to push:";
		cin >> item;
		if(Top == N - 1)
		{
			cout <<"Stack Overflow!" <<endl;
			break;
		}
	    Top = Top + 1;
	    S[Top] = item;
	    cout << "Item pushed successfully!" <<endl;
	    cout << "Stack:";
	    for(int i = 0;i <= Top;i++)
	    {
		cout << S[i] << " ";
	    }	
	    cout << endl;
	}
	return 0;
} 
