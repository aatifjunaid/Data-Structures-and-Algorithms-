#include<iostream>
#include <climits>
#include<string.h>
using namespace std;

int main() {
	int n;
	cin >> n;
	int ans = 1;
	for (int i = 1; i < n + 1; i++) {
		ans *= i;
	}
	string ans1 = str(ans);


}