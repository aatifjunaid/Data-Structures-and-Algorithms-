#include<iostream>
#include <climits>
#include<cstring>
using namespace std;


int dp[3001][3001] {0};


string getLCS(string &s , string &t , int length) {

	string ans = "";
	int i = 0;
	int j = 0;
	while (length > 0) {

		if (s[i] == t[j]) {
			ans.push_back(s[i]);
			length--;
			i++;
			j++;
		} else {

			if (dp[i][j + 1] > dp[i + 1][j]) {
				j++;
			} else {
				i++;
			}
		}
	}
	return ans;
}

int LengthLCS(string &s , string &t , int i , int j) {
	if (i >= s.length() or j >= t.length()) {
		return 0;
	}

	if (dp[i][j] != -1) {
		return dp[i][j];
	}

	int Op1 = 0, Op2 = 0;
	if (s[i] == t[j]) {
		return dp[i][j] = 1 + LengthLCS(s, t, i + 1, j + 1);
	} else {
		Op1 = LengthLCS(s, t, i, j + 1);
		Op2 = LengthLCS(s, t, i + 1, j);
	}
	return dp[i][j] = max(Op1, Op2);
}

string Solve(string &s, string &t ) {
	memset(dp, -1, sizeof(dp));
	int Length = LengthLCS(s, t, 0, 0);

	return getLCS(s, t, Length);
}

int main() {
	string s, t;
	cin >> s >> t;
	cout << Solve(s, t) << endl;
}