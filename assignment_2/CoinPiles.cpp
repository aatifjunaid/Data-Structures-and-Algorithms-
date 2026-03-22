#include<iostream>
#include <climits>
#include <algorithm>
using namespace std;

int main() {
	int t;
	cin >> t;

	while (t--) {
		int a, b;
		cin >> a >> b;

		if ((a + b) % 3 == 0 and min(a + b) * 2 >= max(a + b)) {
			cout << "YES" << endl;
		} else {
			cout << "NO" << endl;
		}

	} ""
}