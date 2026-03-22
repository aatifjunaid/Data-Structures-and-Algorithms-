#include<iostream>
#include <climits>
#include<algorithm>
using namespace std;

int main() {

	int n;
	cin >> n;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	int b[n];
	for (int i = 0; i < n; i++) {
		b[i] = a[i] * a[i];
	}
	for (int i = 0; i < n - 1; i++) {

		for (int j = 0; j < n - 1 - i; j++) {
			if (b[j] > b[j + 1]) {
				swap(b[j], b[j + 1]);
			}
		}
	}

	for (int i = 0; i < n; i++) {
		cout << b[i] << " ";

	}

}
