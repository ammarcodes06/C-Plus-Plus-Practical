#include<iostream>
using namespace std;

int square(int n) {
	cout<< "size of int type: " << sizeof(int) << "Bytes\n";
	cout<< "size of parameter n:" << sizeof(n) << "Bytes\n";
	return (n*n);
}
int main() {
	int num;
	cout << "Enter a number:";
	cin>>num;
	int value = square(num);
	cout << "Square Result:" << value << endl;
	return 0;
	
	
}
