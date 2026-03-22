#include<iostream>
#include <climits>
using namespace std;
#define int long long

int32_t main() {
	int n, m;
	cin >> n >> m;
	int ans = 0;
	if (n <= m) {
		cout << n << endl;
		return 0;
	} else {
		int s = 0;
		int e = 1e10;
		while (s <= e) {
			int mid = (s + e) / 2;
			int part1 = (mid * (mid + 1)) / 2;
			int value = n - m;

			if (part1 >= value) {
				ans = mid;
				e = mid - 1;
			} else {
				s = mid + 1;
			}
		}
	}
	cout << m + ans << endl;

}