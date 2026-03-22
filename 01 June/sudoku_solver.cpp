#include<iostream>
#include <climits>
using namespace std;
const int n = 9;
char board[n][n] {{0}} ;

bool can_place(int x, int y, char ch) {
	//check in the current row
	for (int i = 0; i < 9; i++) {
		if (board[x][i] == ch) {
			return false;
		}
	}


	//check the current column
	for (int i = 0; i < 9; i++) {
		if (board[i][y] == ch) {
			return false;
		}
	}


	//chekc current sub-matrix
	int sx = (x / 3) * 3;
	int sy = (y / 3) * 3;
	for (int i = sx; i < sx + 3; i++) {
		for (int j = sy; j < sy + 3; j++) {
			if (board[i][j] == ch) {
				return false;
			}
		}
	}

	return true;
}

//F(x,y): means can u solve sudoku from x,y ?
//will return true or false only .

bool F(int x, int y) {

	if (x == 9) {
		return true;
	}
	if (y == 9) {
		return F(x + 1, 0);
	}



	if (board[x][y] != '0') {
		return F(x, y + 1);
	} else {

		//I will try to put numbers from 1-9

		for (char ch = '1'; ch <= '9'; ch++) {
			if (can_place(x , y, ch) == true) {
				board[x][y] = ch;
				int smallans = F(x, y + 1);

				if (smallans == true) {
					return true;
				}
			}
		}

		board[x][y] = '0';
		return false;
	}
}


int main() {

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> board[i][j];
		}
	}

	int ans = F(0, 0); //Big Problem

	if (ans == 0) {
		cout << "-1" << endl;
		return 0;
	}

	for (int i = 0; i < 9; i++) {
		for (int j = 0; j < 9; j++) {
			cout << board[i][j] << " ";
		}
		cout << endl;
	}



}