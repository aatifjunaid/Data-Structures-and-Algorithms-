#include<iostream>
#include <climits>
#include<string>
using namespace std;
/*
	there was no need for all this . Since we only had to find the number of good strings.
	and not the strings itself.

*/

int mod = 1e9 + 7;


int n;
string ans = "";

int count = 0;
int a[4] {'2', '3', '5', '7'};

void Func(int i) {
	if (i == n) {
		count = (count + 1) % mod;
		return;
	}
	if (i % 2 == 0) {
		for (char x = '0'; x < '9' ; x = x + 2) {
			ans.push_back(x);
			Func(i + 1);
			ans.pop_back();
		}

	} else if (i % 2 != 0) {
		for (int j = 0; j < 4; j++) {
			ans.push_back(a[j]);
			Func(i + 1);
			ans.pop_back();
		}

	}
}

int main() {
	cin >> n;
	Func(0) ;
	cout << count;
}
