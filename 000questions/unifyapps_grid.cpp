#include<iostream>
#include<vector>
#include <climits>
using namespace std;

long long func(int i , int j, vector<vector<int>> &grid) {
	int n = grid.size();
	int m = grid[0].size();
	if (i >= n or j >= m) {
		return INT_MAX;
	}
	if (grid[i][j] == -3) {
		return INT_MAX;
	}
	if (i == n - 1 and j == m - 1) {
		return grid[i][j];
	}

	long long  op1 = INT_MAX , op2 = INT_MAX;
	if (grid[i][j] != -1) {
		op1 = grid[i][j] + func(i + 1, j, grid);
	}
	if (grid[i][j] != -2) {
		op2 = grid[i][j] + func(i, j + 1, grid);
	}
	int result = min(op1, op2);
	return result;
}

int main() {
	int n;
	int m;
	cin >> n >> m;
	vector<vector<int>>grid(n, vector<int>(m));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> grid[i][j];
		}
	}
	int result = func(0, 0, grid);
	if (result >= INT_MAX) {
		cout << "No Path" << endl;
		return 0;
	} else {
		cout << result << endl;
	}

}