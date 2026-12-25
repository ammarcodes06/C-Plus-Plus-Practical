#include<iostream> 
using namespace std;
int main ()	
{
	int n[10], t;
	cout <<"\n Enter array element:";
	for(int i = 0;i<=9;i++)
	{
		cin >>n[i];
	}
	for(int p=1;p<=9;p++)
	{
		for(int c = 0;c<10-p;c++)
		{
			if( n[c] > n[c+1]){
				t = n[c];
				n[c] = n[c+1];
				n[c+1] = t;
			}
		}
	}
	for(int j=0;j<=9;j++){
		cout << n[j] <<"\t";
	}
	return 0;
}
 
 
    
