#include<iostream>
using namespace std;
int main () {
	const int N = 3;
	int S[N] = {10,20,30};
	int Top = 2;
	while(true)
	{   
	    char choise;
		cout <<"\nDo you want to pop an item? (y/n):";
		cin >> choise;
		if(choise == 'n' || choise == 'N')
		{
			cout <<"Exiting pop operation." <<endl;
			break;
		}
		if(Top == -1)
		{
			cout <<"\nStack Underfolw! stack is empty." <<endl;
			break;
		}
	    cout <<"Poped item: " << S[Top] <<endl;
	    Top = - 1;
	    cout << "Item pushed successfully!" <<endl;
	    cout <<"Stack after pop: ";
	    if(Top == - 1){
			cout <<"[Empty]";
		}
	    else
		{
            for(int i = 0;i <= Top; i++)
			{
				cout << S[i] << " ";
			} 			
		}
		cout << endl;	
	} 
	return 0;
} 
