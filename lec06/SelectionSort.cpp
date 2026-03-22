#include<iostream>
#include <climits>
using namespace std;



// Selection Sort


// Computation is the amount of time that algorithm takes to perform a task.
//Computation in Selection sort is n*(n-1)/2.


int main() {
	int n;
	cin >> n;
	int a[n];

	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}


	for (int i = 0; i < n - 1; i++) {
		int smallest = i;

		for (int j = i + 1; j < n; j++) {
			if (a[smallest] > a[j]) {
				smallest = j;
			}
		}

		int temp = a[i];
		a[i] = a[smallest];
		a[smallest] = temp;
	}

	//Now we have the sorted array in the increasing order
	//Print the array

	for (int i = 0; i < n; i++) {
		cout << a[i] << " ";
	}

}