// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;


int main() {
	int t;
	cin >> t;

	while (t--) {


		int n, k;
		cin >> n >> k;
		int a[n] {0};

		int count = 0;
		int possible = 0;
		int sum = 0;

		for (int i = 0; i < n; i++) {
			cin >> a[i];
			int curr = a[i];
			if (curr == 0) {
				possible++;
			}

			while (curr != 0) {
				if (curr % 2 == 1) {
					count++;
				} else {
					possible++;

				}
				curr /= 2;
			}


		}

		if (possible <= k) {
			count += possible;
		} else if (possible > k) {
			count += k;
		}

		cout << count << endl;

	}

	return 0;
}