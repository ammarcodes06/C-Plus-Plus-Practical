#include<iostream>
using namespace std;
long fact (long x) {
	if (x >= 1)
	return x * fact(x-1);
	else 
	return 1;
};
int main (){
	long int n;
	cout <<"\n Enter number to be find factorial :";
	cin >> n;
	cout <<"\n Factorial = " << fact(n);
	return 0;
}
