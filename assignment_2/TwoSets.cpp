/*#include<iostream>
#include <climits>
using namespace std;

int main() {
	int n;
	cin >> n;
	int lsum;
	int rsum;
	int sum;
	sum = 0;
	lsum = 0;
	rsum = 0;



	int a[n + 1] {0};
	for (int i = 1; i < n + 1; i++) {
		a[i] = i;
		sum += a[i];

	}


	if (sum % 2 != 0) {
		cout << "NO" << endl;
		return 0;
	} else {
		cout << "YES" << endl;
	}
	int s = sum / 2;

	int freq[100000] {0};
	//LSUM
	for (int i = 1; i < n + 2; i++) {
		lsum += a[i];

		int val = lsum - s;
		freq[a[i]]++;
		if (val > 0 and freq[val] > 0) {
			while (val != 0) {
				swap(a[i], a[i + 1]);

			}
		} else if (val > 0 and freq[val] == 0) {
			break;
			//Because it won't happen through lsum , maybe from rsum
		}

	}

	//RSUM
	for (int i = n; i <= 1; i--) {
		rsum += a[i];
		int val = rsum - s;
		freq[a[i]]++;
		if (val > 0 and freq[val] > 0) {
			// cout << "YES" << endl;
			while (val != 0) {
				swap(a[i], a[i - 1]);

			}

		} else if (val > 0 and freq[val] == 0) {
			break;
		}

	}
	int k;
	for (int j = 1; j < n + 1; j++) {
		int fs;
		fs += a[j];
		if (fs == s) {
			k = j;

			break;
		}
	}
	for (int j = 1; j < k; j++) {

		cout << a[j] << " ";


	}
	cout << endl;
	for (int j = k + 1; j < n + 1; j++) {
		cout << a[j] << " ";
	}

}*/

#include <iostream>
using namespace std;



int main() {
	int n;
	cin >> n;
	if (n % 4 == 1 or n % 4 == 2) {

		cout << "NO" << endl;

	} else if (n % 4 == 3) {

		cout << "YES" << endl;
		cout << n / 2 << endl;

		for (int i = 2; i <= n / 2; i += 2) {
			cout << i << " " << n - i << " ";
		}
		cout << n << endl << n / 2 + 1 << endl;

		for (int i = 1; i <= n / 2; i += 2) {
			cout << i << " " << n - i << endl;
		}

	} else {

		cout << "YES" << endl;

		cout << n / 2 << endl;

		for (int i = 2; i <= n / 2; i += 2) {
			cout << i << " " << n - i + 1 << " ";
		}

		cout << endl << n / 2 << endl;

		for (int i = 1; i <= n / 2; i += 2) {
			cout << i << " " << n - i + 1 << " ";
		}
	}
}






