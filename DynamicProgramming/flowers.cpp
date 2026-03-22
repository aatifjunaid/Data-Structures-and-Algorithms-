#include<iostream>
#include <climits>
#include<cstring>
using namespace std;
int n, k;
int dp[100005];
int F(int i) {
	if (i == 0) {
		return 1;//eating nothing can be done in one way.
	}
	if (dp[i] != -1) {
		return dp[i];
	}
	int op1 = F(i - 1);
	int op2 = 0;
	if (i - k >= 0) {
		op2 = F(i - k);
	}
	return dp[i] = op1 + op2;
}


int main() {
	cin >> n >> k;
	memset(dp, -1, sizeof(dp));
	cout << F(n) << endl;
}