#include<iostream>
#include <climits>
using namespace std;

int n;
char board [10][10];
bool canplace(int r, int c ) {


	//check current row (although not reqd )
	for (int i = 0; i < c; i++) {
		if (board[r][i] == 'Q') {
			return false;
		}
	}


	//check current column
	for (int i = 0; i < r; i++) {
		if (board[i][c] == 'Q') {
			return false;
		}
	}

	//check for left diagonal
	int l = min(r, c);
	for (int j = 0; j <= l; j++) {
		if (board[r - j][c - j] == 'Q') {
			return false;
		}

	}

	//check for right diagonal
	int p = min(n - 1 - c, r);

	for (int j = 0; j <= p; j++) {
		if (board[r - j][c + j] == 'Q') {
			return false;
		}
	}

	return true;
}

bool F(int r ) {
	if (r == n) {
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				cout << board[i][j] << " " ;
			}
			cout << endl;
		}
		return true;         //you won't search from here
	}

	for (int c = 0; c < n; c++) {
		//can i place the queen at the current (r,c)
		if (canplace(r, c) == 1) {
			board[r][c] = 'Q';
			int small_ans = F(r + 1);
			if (small_ans == true) {
				return true;
			}
			board[r][c] = '.';
		}

	}
	return false;
}

int main() {
	for (int i = 0; i < 10; i++) {
		for (int j = 0; j < 10; j++) {
			board[i][j] = '.';  // set all to '.'
		}
	}

	cin >> n;
	F(0);

}

