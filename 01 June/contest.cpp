#include<iostream>
#include <climits>
using namespace std;
#define int long long

int32_t main() {
	int n;
	int target;
	cin >> n >> target;
	int a[n + 1] {0};
	for (int i = 1; i < n + 1; i++) {
		cin >> a[i];
	}
	int st = 1;
	int sum = 0;
	int count = 0;
	for (int end = 1; end < n + 1; end++) {
		sum += a[end];
		while (st <= end and sum > target) {
			sum -= a[st];
			st++;
		}
		if (sum == target) {
			count++;
		}
	}
	cout << count << endl;

}
