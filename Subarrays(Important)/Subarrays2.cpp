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
	for (int s = 0; s < n - 1; s++) {
		//current element is a[i], and we're trying to find the second element
		for (int j = s + 1; j < n; j++) {
			if (a[s] + a[j] == target) {
				cout << a[s] << " " << a[j] << endl;
				a[j] = INT_MAX;
				break;
			}
		}
	}
}