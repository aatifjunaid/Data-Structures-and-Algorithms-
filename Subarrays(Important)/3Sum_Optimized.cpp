#include<iostream>
#include <climits>
using namespace std;

int main() {
	int t;
	cin >> t;

	while (t--) {
		int n;
		cin >> n;
		int a[n];
		int freq[10] {0};
		for (int i = 0; i < n; i++) {
			cin >> a[i];
			a[i] = a[i] % 10; //to store the last digit.
			freq[a[i]]++;
		}

		for (int i = 0; i < 10; i++) {
			if (freq[i] > 3) {
				freq[i] = 3;
			}
		}

		int b[30];
		int m = 0; //This will tell me for the current test case , what is the size of b(digits) array


		for (int i = 0; i < 10; i++) {
			int ce = i;
			int f = freq[i];
			while (f--) {
				b[m] = ce;
				m++;
			}
		}

		// b (digits) array has been created , now do the triplet logic.


		int flag = 0;

		for (int i = 0; i < n - 2; i++) {


			for (int j = i + 1; j < n - 1; j++) {


				for (int k = j + 1; k < n; k++) {
					if ((b[i] + b[j] + b[k] ) % 10 == 3) {
						cout << "YES" << endl;
						flag = 1;
						break;
					}

				}
				if (flag == 1) {
					break;
				}

			}

			if (flag == 1) {
				break;
			}

		}

		if (flag == 0) {
			cout << "NO" << endl;
		}
	}
}