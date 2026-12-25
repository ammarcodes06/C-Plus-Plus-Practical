#include<iostream>
#include<cstdlib>
using namespace std;
struct Stack {
	int info;
	Stack *next;
};
Stack *Top = NULL;
int main () {
	int x;
	cout <<"=== sTEP 2 : Craete Initial Stack (Push Logic)==\n";
	cout <<"Enter element to push into Stack (Enter 0 to stop creation):\n";
	while(true){
		cin >> x;
		if(x == 0){
			break;
		}
		Stack *newNode = (Stack *)malloc(sizeof(Stack));
		if(newNode == NULL){
			cout << "Stack Overflow! Memory is full.\n";
			break;
		}
		newNode->info = x;
		newNode->next = Top;
		Top = newNode;
	}
	if(Top != NULL){
		cout <<"\nInitial Stack Created Successfullly!\n";
		cout <<"\nCurrent Top Value:" << Top->info <<endl;
	}
	else
	{
		cout <<"\nStack is empty (Top = NULL).\n";
	}
	char choice;
	while( true){
		cout <<"\nDo you want to Perform Pop (deletion) operation? (y/n)";
		cin >> choice;
		if(choice == 'n' || choice == 'N' )
		{
			cout <<"\nProgram Exited Successfully.\n";
			break;
		} 
		if( Top == NULL)
		{
			cout <<"Stack Underflow! No element to Pop.\n";
		}
		else 
		{
			Stack *ptr = Top;
			Top = Top->next;
			free(ptr);
			cout <<"-> Element popped ssuccessfully!\n"; 
		}	 
		if(Top != NULL)
		{
			cout <<"Current Top value = " << Top->info <<endl;
		}
		else
		{
			cout <<"Stack is now empty (Top = NULL.\n)";
		}
	}
	return 0;
}
