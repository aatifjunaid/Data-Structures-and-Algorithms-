#include<iostream>
#include <climits>
#include<algorithm>
using namespace std;
#define int long long
int n, p, k;
int cost[20001];

int Solve() {
	int dp[20002];
	sort(cost, cost + n + 1);
	for (int i = 1; i <= n; i++) {
		if (i < k) {
			dp[i] = dp[i - 1] + cost[i];
		} else if (i == k) {
			dp[i] = cost[i];
		} else {
			dp[i] = dp[i - k] + cost[i];
		}
	}
	int ans = 0;
	for (int i = 1; i <= n; i++) {
		if (dp[i] <= p) {
			ans = i;
		}
	}
	return ans;

}
int32_t main() {
	int t;
	cin >> t;
	while (t--) {
		cin >> n >> p >> k;
		for (int i = 1; i <= n; i++) {
			cin >> cost[i];
		}
		cout << Solve() << endl;
	}

}