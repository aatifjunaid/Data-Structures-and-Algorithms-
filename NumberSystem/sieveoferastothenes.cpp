#include<iostream>
#include <climits>
#include<vector>
using namespace std;

int main() {
	int n;
	cin >> n;
	int count = 0;
	vector<bool>isPrime(n + 1, true);
	for (int i = 2; i <= n; i++) {
		int curr = i;
		if (isPrime[i]) {
			count++;
		}
		for (int j = curr * 2; j <= n; j = j + curr) {
			isPrime[j] = 0;
		}
	}
	cout << count << endl;
}