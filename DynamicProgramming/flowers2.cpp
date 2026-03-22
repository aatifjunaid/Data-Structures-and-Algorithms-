#include<iostream>
#include <climits>
#include<vector>
#define int long long
using namespace std;
vector<int>dp;
const int N = 1e5 + 3;
#define mod 1000000007
vector<int>pre(N, 0);
int k;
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

void Precompute() {
	dp.resize(N, -1);
	pre[0] = 0; //this doesnt hold any value ...shoudlnt be 1 coz we want to take prefix sum;
	for (int i = 1; i < N; i++) {
		pre[i] = pre[i - 1] + F(i);
		pre[i] %= mod;
	}
}


int32_t main() {
	int t;
	cin >> t;
	Precompute();//pehle hi mai calculate karleta hoon 1 se lekar 1e5 tak
	//flowers khane ke tareeke;
	while (t--) {
		int a, b;
		cin >> a >> b;
		cout << (pre[b] - pre[a - 1] + mod) % mod;
	}

}
// (a-b)%mod =(a%mod -b%mod + mod)%mod;