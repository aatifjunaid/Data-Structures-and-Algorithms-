#include<iostream>
#include <climits>
using namespace std;

int main() {
	int n;
	cin >> n;
	int a[n];

	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	for (int i = 1; i < n; i++) {
		int key = a[i]; //this is to store the current element , we will lose it after shifitng
		int j; // this is needed outside the for loop
		for (int j = i - 1; j >= 0 ; j--) {
			//we need to perform shifting
			if (a[j] > a[j + 1]) {
				int temp = a[j];
				a[j] = a[j + 1];
				a[j + 1] = temp;
			}
			// a[j + 1] = a[j];

		}
		//correct position is j+1;
		// a[j + 1] = key;
	}

	for (int i = 0; i < n; i++) {
		cout << a[i] << " ";
	}


}