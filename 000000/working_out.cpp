#include<iostream>
#include <climits>
using namespace std;
const int N = 1001;
#define int long long


int cost[N][N];


int32_t main() {
	int n, m;
	cin >> n >> m;

	int dp1[n + 1][m + 1] {{0}};
	int dp2[n + 1][m + 1] {{0}} ;
	int dp3[n + 1][m + 1] {{0}} ;
	int dp4[n + 1][m + 1] {{0}} ;

	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cin >> cost[i][j];
		}
	}
	//dp1
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			if (i == 1 and j == 1 ) {
				dp1[i][j] = cost[i][j];
				continue;
			} else if (i == 1) {
				dp1[i][j] = dp1[i][j - 1] + cost[i][j];
			} else if (j == 1) {
				dp1[i][j] = dp1[i - 1][j] + cost[i][j];
			} else {
				dp1[i][j] = max(dp1[i - 1][j], dp1[i][j - 1]) + cost[i][j];
			}

		}
	}
	//dp2
	for (int i = n; i >= 1; i--) {
		for (int j = m; j >= 1; j--) {
			if (i == n and j == m ) {
				dp2[i][j] = cost[i][j];
				continue;
			} else if (i == n) {
				dp2[i][j] = dp2[i][j + 1] + cost[i][j];
			} else if (j == m) {
				dp2[i][j] = dp2[i + 1][j] + cost[i][j];
			} else {
				dp2[i][j] = max(dp2[i + 1][j], dp2[i][j + 1]) + cost[i][j];
			}

		}
	}
	//dp3
	for (int i = n; i >= 1; i--) {
		for (int j = 1; j <= m; j++) {
			if (i == n and j == 1 ) {
				dp3[i][j] = cost[i][j];
				continue;
			} else if (i == n) {
				dp3[i][j] = dp3[i][j - 1] + cost[i][j];
			} else if (j == 1) {
				dp3[i][j] = dp3[i + 1][j] + cost[i][j];
			} else {
				dp3[i][j] = max(dp3[i + 1][j], dp3[i][j - 1]) + cost[i][j];
			}

		}
	}
	//dp4
	for (int i = 1; i <= n; i++) {
		for (int j = m; j >= 1; j--) {
			if (i == 1 and j == m ) {
				dp4[i][j] = cost[i][j];
				continue;
			} else if (i == 1) {
				dp4[i][j] = dp4[i][j + 1] + cost[i][j];
			} else if (j == m) {
				dp4[i][j] = dp4[i - 1][j] + cost[i][j];
			} else {
				dp4[i][j] = max(dp4[i - 1][j], dp4[i][j + 1]) + cost[i][j];
			}

		}
	}
	int ans = INT_MIN;
	for (int i = 2; i <= n - 1; i++) {
		for (int j = 2; j <= m - 1; j++) {
			//Op1:Boy comes form left and goes right and girl comes form down and goes up
			int Op1 = dp1[i][j - 1] + dp2[i][j + 1] + dp3[i + 1][j] + dp4[i - 1][j];
			//Op2 : Boy comes from top and goes down and girl comes from left and goes right
			int Op2 = dp1[i - 1][j] + dp2[i + 1][j] + dp3[i][j - 1] + dp4[i][j + 1];
			int Current_max = max(Op1, Op2);
			ans = max(ans, Current_max);
		}
	}
	cout << ans << endl;
}