#include<iostream>
#include <climits>
using namespace std;
int t, k, n1, n2;

int pre[100000] {0};
int Func(int i, int n ) {

	if (i == n) {
		return 1;
	}
	if (i > n) {
		return 0;
	}

	return Func(i + 1, n) + Func(i + k, n);
}
int main() {
	cin >> t >> k;
	while (t--) {
		cin >> n1 >> n2;
		for (int i = 1; i < n2 + 1; i++) {
			pre[i] = pre[i - 1] + Func(0, i);
		}

		cout << pre[n2] - pre[n1 - 1] << endl;
	}


}


