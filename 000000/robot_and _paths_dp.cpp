#include<iostream>
#include <climits>
using namespace std;
#define mod 1000000007
#define int long long
int n, m , p;
int grid[101][101] {0};

//n:rows , m:cols ,p:blocked cell


int Solve() {
	int dp[101][101] {0};
	if (grid[1][1] == -1 or grid[n][m] == -1) {
		return 0;
	}
	dp[1][1] = 1;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			if (i == 1 and j == 1) {
				continue;
			}
			if (grid[i][j] == -1) {
				dp[i][j] = 0;
			} else {
				if (j == 1) {
					dp[i][j] = dp[i - 1][j] % mod;
				} else if (i == 1) {
					dp[i][j] = dp[i][j - 1] % mod;
				} else {
					dp[i][j] = dp[i - 1][j] % mod + dp[i][j - 1] % mod;
				}

			}
		}
	}
	return dp[n][m] % mod;
}

int32_t main() {
	cin >> n >> m >> p;
	while (p--) {
		int x, y;
		cin >> x >> y;
		grid[x][y] = -1;
	}
	cout << Solve() << endl;

}


//Iterative from the bottom will be :
//(Question is Grid-H)



/*

#include<iostream>
#include <climits>
using namespace std;
#define mod 1000000007
#define int long long
int n, m , p;
int grid[101][101] {0};

//n:rows , m:cols ,p:blocked cell


int32_t Solve() {
	int dp[101][101] {0};
	if (grid[1][1] == '#' or grid[n][m] == '#') {
		return 0;
	}
	dp[n][m] = 1;
	for (int i = n; i>=1; i--) {
		for (int j =m; j >=1; j--) {
			if (i == n and j == m) {
				continue;
			}
			if (grid[i][j] == '#') {
				dp[i][j] = 0;
			} else {
				if (j == m) {
					dp[i][j] = dp[i +1][j]%mod;
				} else if (i == n) {
					dp[i][j] = dp[i][j + 1]%mod;
				} else {
					dp[i][j] = dp[i +1][j]%mod + dp[i][j+1]%Mod;
				}

			}
		}
	}
	return dp[1][1]%mod;
}

int32_t main() {
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
	cin>>grid[i][j];
		}
	}
	cout << Solve() << endl;

}





*/