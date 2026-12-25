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
	cout <<"===Stack creation using Push (LIFO) ===\n";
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
	int item;
	cout <<"\n=== Perform more Push Operation ===\n";
	while( true){
		cout <<"Do you to insert a new item into the Stack?  (y/n): ";
		cin >> choice;
		if(choice == 'y' || choice == 'Y' )
		{
			cout <<"Enter new element to push into Stack :";
			cin >> item;
			Stack *newNode = (Stack *)malloc(sizeof(Stack));
			if( newNode == NULL)
			{
				cout <<"Stack Overflow! Memory is full.\n";
			}
			else if( Top == NULL)
			{
				newNode->info = item;
				newNode->next = NULL;
				Top = newNode;
			}	 
			else
			{
				newNode->info = item;
				newNode->next = Top;
				Top = newNode;
			}
			cout <<"Top = " << Top->info <<endl;
		}
		else
		{
			cout <<"\nProgram finished successfully.\n";
			break;
		} 
	}
	return 0;
}

