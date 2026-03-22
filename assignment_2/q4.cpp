#include<iostream>
#include <climits>
using namespace std;

int main() {
	int n;
	cin >> n;
	int a[n] {0};
	int b[n] {0};
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	for (int i = 0; i < n; i++) {
		cin >> b[i];
	}


	int c[n] {0};
	int k = 0;
	int flag = 0;


	for (int i = 0; i < n; i++) {

		for (int j = 0; j < n; j++) {
			if (a[i] == b[j]) {
				flag = 1;

				c[k] = a[i];
				k++;
				break;


			}

		}
		if (flag == 1) {
			ret;
		}
	}


	for (int i = 0; i < k; i++) {


		for (int j = 0; j < k - 1 - i; j++) {
			if (c[j] > c[j + 1]) {
				swap(c[j], c[j + 1]);
			}

		}

		if (c[i] == 0) {
			continue;
		}
		cout << c[i] << " ";

	}
}

