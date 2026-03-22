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

	int target;
	cin >> target;
	for (int s = 0; s < n - 2; s++) {
		for (int j = s + 1; j < n - 1; j++) {
			for (int k = j + 1; k < n; k++) {
				if (a[s] + a[j] + a[k] == target) {
					cout << a[s] << " " << a[j] << " " << a[k] << endl;
					a[j] = a[k] = INT_MAX;
				}
			}
		}
	}
}

