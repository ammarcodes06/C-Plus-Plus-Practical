#include<iostream>
using namespace std;

int calculatesum(int a[],int n) {
	cout <<"Dynamic Array Memory Size:"<< "sizeof(int)n:" << " Bytes (" << n << "elements)\n";
	int totalsum = 0;
	for(int i = 0; i < n; i++) ( totalsum += a[i]);	
	return totalsum;
}

int main() {
	int size;
	cout<<"Enter Array Size (n):";
	cin>> size;
	int arr [size];
	for(int i=0; i < size; i++) { cout << "Enter element" << i+1 << ":"; cin>> arr [i]; }
	int result = calculatesum(arr,size);
	cout<< "Total sum  Result: " << result << endl;
	return 0;
	
	
}

	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
