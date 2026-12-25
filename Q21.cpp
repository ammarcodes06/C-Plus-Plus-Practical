#include<iostream>
using namespace std;
int main () {
	int arr[5], key, prev;
	cout <<"\n Enter array elements :";
	for(int i=0;i<5;i++)
	{
		cin >>arr[i];
	}
	for(int p=1;p<5;p++)
	{
		key = arr[p];
		prev = p - 1;
		while(prev >= 0 && arr[prev] > key)
		{
			arr[prev + 1] = arr[prev];
			prev --;
		}
		arr[prev + 1] = key;
	}
	for(int j=0;j<5;j++){
		cout << arr[j] <<"\t";
	}
	return 0;
}
