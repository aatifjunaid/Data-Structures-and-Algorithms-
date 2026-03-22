#include<iostream>
#include <climits>
using namespace std;
#define int long long

int32_t main() {
	int n;
	cin >> n;
	int a[n];
	int s = 0;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
		s += a[i];
	}
	if (s % 2 == 1) {
		cout << "NO" << endl;
		return 0;
	}
	//Im presuming elements can only go upto 10^5
	//main ke andar sabse bada array 10^5(laptop) ya 10^6(online) ka ho sakta hai
	//global array me 10^7 (local pc) and 10^8 ...
	//I am calculating lsum


	int freq[100003] {0};
	int lsum = 0;
	s = s / 2;
	for (int i = 0; i < n; i++) {
		lsum += a[i];
		int val = lsum - s;
		freq[a[i]]++;

		if ((val > 0 and freq[val] > 0)) {
			cout << "YES" << endl;
			return 0;
		}
	}
	int rsum;
	rsum = 0;
	for (int i = 0; i < 100003; i++) {
		freq[i] = 0;
	}
	for (int i = n - 1; i >= 0; i--) {
		rsum += a[i];
		int val;
		val = rsum - s;
		freq[a[i]]++;

		if ((val > 0 and freq[val] > 0)) {
			cout << "YES" << endl;
			return 0;
		}
	}

	cout << "NO" << endl;






}