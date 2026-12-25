#include<iostream>
using namespace std;

int main () {
	int x[10];
	int largest;
	cout << "Enter integer element for the array\n";
	for(int i = 0;i < 10; i++){
	    cout << "Element " << i + 1 << ":";
	    cin >> x[i];
	} 
	largest = x[10];
	for(int j = 1; j < 10; j++)
	{
		if(largest < x[j]){ 
			largest = x[j];
		}
	}
	cout << "The largest element in the array is:" << largest << endl;
	
	return 0 ;
	
	
	
	
	
	  
	  
	  
	  
}
