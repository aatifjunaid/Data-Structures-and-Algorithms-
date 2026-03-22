#include<iostream>
#include <climits>
#include<vector>

using namespace std;

int main() {
	vector<vector<int>>mat(3, vector<int>(4, 9));
	cout << mat[1] .size() << endl;
}

//mat.size()-->No of rows.
//mat[i].size()--->No of columns in ith row.
//a 2d vector can have rows of different no. of columns.
