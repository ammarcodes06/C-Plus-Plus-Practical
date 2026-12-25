#include<iostream>
using namespace std;
int main () {
	int x[6], l,  h, item, mid;
	l = 0;
	h = 9;
	cout << "\nEnter array element in sorted order: ";
	for (int i = 0; i < 6; i++) {
		cin >> x[i];
	}
	cout << "\nEnter to be found :";
	while (l <= h) {
		mid = (l + h) / 2;
		if (item == x[mid]) {
			cout << "\n Element found";
			cout << "\n Location = " << mid;

		}
		if (item < x[mid]) {
			h = mid - 1;
		}
		if (item > x[mid]) {
			l = mid + 1;
		}
	}
	cout << "\n Element not found";
	return 0;
}


