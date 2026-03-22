#include<iostream>
#include <climits>
using namespace std;

int main() {
	int n;
	cin >> n;
	int ans = 0;
	int pow = 1;
	while (n > 0) {
		int rem = n % 10;
		ans += (rem * pow);
		pow *= 2;
		n /= 10;
	}
	cout << ans << endl;
}