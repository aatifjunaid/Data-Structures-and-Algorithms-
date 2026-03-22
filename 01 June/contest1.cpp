#include<iostream>
#include <climits>
using namespace std;
#define int long long
int n;
int t;

bool NumProducts(int val , int* k) {
	int nop = 0;
	for (int i = 1; i < n + 1; i++) {
		nop += val / k[i];
	}
	if (nop >= t) {
		return true;
	}
	return false;
}


int32_t main() {

	cin >> n >> t;
	int k[n + 1] {0};
	int mini = INT_MAX;
	for (int i = 1; i < n + 1; i++) {
		cin >> k[i];
		mini = min(mini, k[i]);
	}

	int s = 1;
	int e = mini * t;
	int ans = 0;
	while (s <= e) {
		int mid = s + (e - s) / 2;
		if (NumProducts(mid, k) == 1) {
			ans = mid;
			e = mid - 1;
		} else {
			s = mid + 1;
		}
	}
	cout << ans << endl;

}