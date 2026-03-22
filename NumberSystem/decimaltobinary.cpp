#include<iostream>
#include <climits>
using namespace std;

int main() {
	int n;
	cin >> n;
	int pow = 1;
	int ans = 0;
	while (n > 0) {
		int rem = (n % 2);
		ans += (rem * pow);
		pow *= 10;
		n /= 2;
	}
	cout << ans << endl;
}