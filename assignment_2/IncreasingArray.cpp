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
	int count = 0;
	for (int i = 1; i < n; i++) {
		if (a[i - 1] > a[i]) {
			count += a[i - 1] - a[i];
			a[i] = a[i - 1];

		}
	}
	cout << count << endl;
}