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
	for (int i = 0; i < n - 1; i++) {
		int flag = 1;
		for (int j = 0; j < n - i - 1; j++) {
			if (a[j] > a[j + 1]) {
				flag = 0;
				int temp = a[j];
				a[j] = a[j + 1];
				a[j + 1] = temp;
			}
		}
		if (flag == 1) {
			break;
		}


	}



	for (int i = 0; i < n; i++) {
		cout << a[i];
	}
}

/*
  1. In selection sort , we do less number of steps than in bubble sort.
  2. Relative ordering of the elements is intact in case of selection sort.
  3. Bubble sort algorithm will do less number of computations incase of already sorted or partially sorted array.
     NOTE: Selection sort is preferred in places where no. of swapping is more. Example where sorting of cargo ships.
     whereas in general, BUbble sort is preferred to Selection Sort.
     Bubble sort is preferred where swapping is easy, and the array is partially or already sorted.






*/