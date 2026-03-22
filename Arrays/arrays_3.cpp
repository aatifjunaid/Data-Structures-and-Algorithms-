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
	int key;
	int flag = 0;
	cin >> key;
	for (int i = 0; i < n; i++) {
		if (a[i] == key) {
			// cout << "YES" << endl;
			flag = 1;
			break;
		}
	}
	if (flag == 1) {
		cout << "YES" << endl;
	} else {
		cout << "NO";
	}

}