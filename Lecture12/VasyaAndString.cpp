#include<iostream>
#include <climits>
using namespace std;


int solve(char *s, int n, int k , char dc) {
	//this variable will contain the maximum substring length
	int max_substring = 0;
	int count = 0; //How many non desired characters are there in the current window
	int start = 0;
	for (int end = 0; end < n; end++) {

		// WHile expanding also maintain how many non desired characters you have encountered till now

		if (s[end] != dc) {
			count++;
		}

		//Shrink if you are standing in an undesired window.
		while (start <= end and count > k) {
			if (s[start] != dc) {
				count--;
			}

			start++;
		}
		max_substring = max(max_substring, end - start + 1);

	}
	return max_substring;


}

int main() {
	int n;
	int k;
	cin >> n >> k;
	char str[n];
	cin >> str;

	//first desired character(dc) is a that means I want to change
	//b-->a


	int ans = solve(str, n , k , 'a');

	//second dc is b , that means i want to change a-->b

	int ans1 = solve(str, n, k, 'b');

	int mx = max(ans, ans1);
	cout << mx << endl;


}