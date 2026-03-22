#include<iostream>
#include <climits>
using namespace std;

int main() {
	int n;
	cin >> n;
	int a[n] {0};
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	// approach : for every element we are traversing over the
	// entire array to find out how many times that current element
	//is occuring.

	for (int i = 0; i < n; i++) {
		int ce = a[i];
		int count = 0;

		if (ce != INT_MAX) {
			for (int j = 0; j < n; j++) {
				if (a[j] == ce) {
					count++;
					a[j] = INT_MAX;
				}
			}
			cout << ce << "---->" << count << endl;
		}

	}
}