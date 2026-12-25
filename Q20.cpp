#include<iostream>
using namespace std;
int main () {
	int X[5], p,minIndex,temp;
	cout <<"\n Enter array elements:";
	for(int i=0;i<5;i++)
	{
		cin >>X[i];
	}
	for(int p=0;p<4;p++)
	{
		minIndex = p;
		for(int c=p+1;c<5;c++)
		{
			if(X[minIndex] > X[c]){
				minIndex = c;
			}
		}
		temp = X[p];
		X[p] = X[minIndex];
		X[minIndex] = temp;
	}
	for(int j=0;j<5;j++)
	{
		cout << X[j] <<"\t";
	}
	return 0;
}


