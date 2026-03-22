#include<iostream>
#include <climits>
using namespace std;

int main() {
	int n;
	cin >> n;
	int a[n];
	int count = 0;

	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}


	for (int s = 0; s < n; s++) {
		for (int e = s; e < n; e++) {
			count++;
			for (int i = s; i < e; i++) {
				cout << a[i] << " ";
			}
			cout << endl;
		}
		cout << endl;
	}

	cout << count;
}