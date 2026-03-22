#include<iostream>
using namespace std;
int main() {
	int n;
	cin >> n;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}


	if (a[0] == 9) {
		for (int i = 1; i < n; i++) {
			if (a[i] > 9 - a[i]) {
				a[i] = 9 - a[i];
			}
		}

	} else {
		for (int i = 0; i < n; i++) {
			if (a[i] > 9 - a[i]) {
				a[i] = 9 - a[i];
			}
		}
	}

	for (int i = 0; i < n; i++) {
		cout << a[i];
	}


	return 0;
}