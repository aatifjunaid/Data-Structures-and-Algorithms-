#include<iostream>
#include <climits>
using namespace std;
/*
	In this function , an array is passed by reference
	and n and t are passed by value.

	If you make a change in an array inside the function
	it is going to reflect across every array a, but it's not the case with n and t

*/


int Books(int *a, int n, int t) {
	int tc = 0; //time consumed
	int mb = 0; //Max books
	int current = 0; //No of books read currently
	for (int i = 0; i < n; i++) {
		tc = 0;
		current = 0;
		for (int j = i; j < n; j++) {
			tc += a[j];
			if (tc > t) {
				break;
			}
			current++;
		}
		mb = max(mb, current);

	}
	return mb;


}

int main() {
	int n, t;
	cin >> n >> t;

	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	cout << Books(a, n, t);
}


