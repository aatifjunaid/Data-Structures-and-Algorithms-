#include<iostream>
#include <climits>
using namespace std;

/*
Given an array you need to find out the smallest element and
second smallest present in array, elements cannot be same.
It is given that there exists atleast 2 different elements.
*/
int main() {
	int n;
	cin >> n;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	int smallest = INT_MAX;
	int second_smallest = INT_MAX;
	for (int i = 0; i < n; i++) {
		if (a[i] < smallest) {
			smallest = a[i];
		}

	}
	cout << smallest << endl;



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