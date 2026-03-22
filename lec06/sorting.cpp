#include<iostream>
#include <climits>
using namespace std;

//Finding the smallest and the second smallest elements in an array.


int main() {
	int n;
	cin >> n;
	int a[n];//defining an array

	//take the input of the array
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	//Finding the smallest number
	// Idea: Go to every index and compare each element with the current smallest
	//element and if you have found out a new smaller element update the current
	//smallest number

	int smallest = INT_MAX;
	for (int i = 0; i < n; i++) {
		if (a[i] < smallest) {
			smallest = a[i];
		}

	}
	cout << smallest << endl;



	int second_smallest = INT_MAX;

	for (int i = 0; i < n; i++) {
		if (a[i] == smallest) {
			continue;
		}
		if (a[i] > smallest and a[i] < second_smallest) {
			second_smallest = a[i];
		}
	}

	cout << second_smallest << endl;
}