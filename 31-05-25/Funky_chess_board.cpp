#include<iostream>
#include <climits>
using namespace std;
int n;
const int N = 10;
int grid[N][N];
int tb = 0; //Total Boxes

//If grid ==1 , you caan go there and if zero , you cannot

void Input_Grid() {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> grid[i][j];
			if (grid[i][j] == 1) {
				tb++;
			}
		}
	}
}

int dx[] {1, 1, 2, 2, -1, -1, -2, -2};
int dy[] {2, -2, 1, -1, 2, -2, 1, -1};
int ans = 0;

void F(int x, int y , int count) {

	ans = max(ans, count);

	for (int i = 0; i < 8; i++) {
		int nx = x + dx[i];
		int ny = y + dy[i];
		if (nx >= 0 and nx<n and ny >= 0 and ny < n and grid[nx][ny] == 1) {
			grid[nx][ny] = 0;
			F(nx, ny, count);
			grid[nx][ny] = 1; //Backtracking
		}
	}
}




int main() {
	cin >> n;
	Input_Grid();
	grid[0][0] = 0; //because you can't visit this box again
	F(0, 0, 1);
	cout << tb - ans;



}