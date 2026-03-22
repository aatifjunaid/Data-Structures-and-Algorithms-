#include<iostream>
#include <climits>
using namespace std;

class Solution {
public:
	bool Solve(int i , int j , string &s , string &p , vector<vector<int>>&dp) {
		if (dp[i][j] != -1) {
			return dp[i][j];
		}

		if (i == 0 and j == 0) {
			return dp[i][j] = 1;
		}
		if (j == 0 and i > 0) {
			return dp[i][j] = 0;
		}
		if (i == 0 and j > 0) {
			while (j > 0) {
				if (p[j - 1] == '*') {
					j--;
				} else {
					return dp[i][j] = 0;
				}
			}
			return dp[i][j] = 1;
		}
		if (s[i - 1] == p[j - 1] or p[j - 1] == '?') {
			return dp[i][j] = Solve(i - 1, j - 1, s, p);
		}
		if (p[j - 1] == '*') {
			return dp[i][j] = Solve(i - 1, j, s, p) + Solve(i, j - 1, s, p);
		}
		return dp[i][j] = 0;
	}
}

int main() {

}