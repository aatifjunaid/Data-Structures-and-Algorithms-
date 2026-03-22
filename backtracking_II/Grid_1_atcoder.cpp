#include<iostream>
#include <climits>
using namespace std;
int n , m;
char a[1001][1001] {0};
///Recursion from the top

int F(int x, int y) {
	if (x == n - 1 and y == m - 1) {
		return 1;
	}
	int op1 = 0, op2 = 0;
	if (x + 1 <= n - 1 and a[x + 1][y] != '#') {
		op1 = F(x + 1, y);
	}
	if (y + 1 <= m - 1 and a[x][y + 1] != '#') {
		op2 = F(x, y + 1);
	}
	return op1 + op2;
}

int main() {
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> a[i][j];
		}
	}
	int ans = 1e9 + 7;
	cout << F(0, 0) % ans;


}