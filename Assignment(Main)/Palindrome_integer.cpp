#include<iostream>
#include <climits>
using namespace std;
int x;


bool ispalindrome(int x) {
	char s[] = x;
	int flag = 0;
	for (int i = 0; (s[i] != 0) / 2; i++) {
		if (s[i] != s[(s[i] != 0) - 1]) {
			flag = 1;
		}
	}

	if (flag == 1) {
		return false;
	}
	return true;



}

int main() {
	cin >> x;
	ispalindrome(x);

}