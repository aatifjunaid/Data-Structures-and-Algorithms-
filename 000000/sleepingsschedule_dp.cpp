#include<bits/stdc++.h>
using namespace std;
int dp[2001][2001];
int a[2001];
int n, h, l, r;

int func(int i , int wt) {
	if (i == n) {
		return 0;
	}
	if (dp[i][wt] != -1) {
		return dp[i][wt];
	}
	int nswt_op1 = (wt + a[i]) % h;
	int nswt_op2 = (wt + a[i] - 1) % h;

	int ans1 = 0, ans2 = 0;
	if (nswt_op1 >= l and nswt_op1 <= r) {
		ans1 = 1;
	}
	if (nswt_op2 >= l and nswt_op2 <= r) {
		ans2 = 1;
	}

	int Op1 = ans1 + func(i + 1, nswt_op1);
	int Op2 = ans2 + func(i + 1, nswt_op2);

	return dp[i][wt] = max(Op1, Op2);
}

int main() {
	cin >> n >> h >> l >> r;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	memset(dp, -1, sizeof(dp));
	cout << func(0, 0) << endl;

}