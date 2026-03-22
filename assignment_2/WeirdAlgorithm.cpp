#include<iostream>
#include <climits>
using namespace std;

int main() {
	int n;
	cin >> n;
	int a[10 ^ 5] {0};
	a[0] = n;
	for (int i = 1; i < 10 ^ 5; i++) {

		if (a[i - 1] % 2 == 0) {
			a[i] = a[i - 1] / 2;
		} else {
			a[i] = a[i - 1] * 3 + 1;
		}
		if (a[i] == 1) {
			break;
		}
	}
	for (int i = 0; a[i] != 0; i++) {
		cout << a[i] << " ";
	}
}
