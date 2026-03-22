#include<iostream>
#include <climits>
using namespace std;

int main() {
	int n;
	cin >> n;
	/*
	Frequency Array Method

	int a[n + 1] {0};
	int freq[n + 1] {0};

	for (int i = 0; i < n - 1; i++) {
		cin >> a[i];

	}
	for (int i = 0; i < n + 1; i++) {
		int ce = a[i];
		freq[ce]++;
	}

	for (int i = 1; i < n + 1; i++) {

		if (freq[i] == 0) {
			cout << i << " ";
			break;
		}
	}
	*/

	//Brute force/Nested Loop Method

	int a[n - 1] {0};
	for (int i = 0; i < n - 1; i++) {
		cin >> a[i];

	}
	for (int j = 1; j <= n; j++) {
		bool found = false;
		for (int i = 0; i < n - 1; i++) {
			if (a[i] == j) {
				found = true;
				break;
			}

		}

		if (found == false) {
			cout << j << endl;
			break;
		}
	}


























}

