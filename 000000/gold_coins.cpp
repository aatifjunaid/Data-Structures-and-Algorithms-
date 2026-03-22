#include<iostream>
#include <climits>
#include<algorithm>
using namespace std;
#define int long long
int n, m;
int dp[1001][1001] {{0}};


//Input:
/*
	6 13
	1 2
	1 3
	2 1
	2 4
	2 5
	3 2
	4 2
	4 6
	4 3
	5 1
	5 4
	5 5
	6 2
*/


int32_t main() {
	cin >> n >> m;
	while (m--) {
		int x, y;
		cin >> x >> y;
		dp[x][y]++;
	}

	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			//prefix sum row wise
			dp[i][j] = dp[i][j - 1] + dp[i][j];
		}
	}
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			//prefix sum column wise
			dp[i][j] = dp[i][j] + dp[i - 1][j];
		}
	}
	int ans = INT_MIN;

	for (int i = 1; i < n; i++) {
		for (int j = 1; j < n; j++) {
			int Op1 = dp[i][j];
			int Op2 = dp[i][n] - Op1;
			int Op3 = dp[n][j] - Op1;
			int Op4 = dp[n][n] - Op1 - Op2 - Op3;

			int Sanyam = min({Op1, Op2, Op3, Op4});
			ans = max(ans, Sanyam);
		}
	}
	cout << ans << endl;
}