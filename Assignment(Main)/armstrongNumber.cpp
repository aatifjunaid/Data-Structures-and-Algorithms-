#include<iostream>
#include <climits>
using namespace std;


bool isArmstrong(int n) {
	int sum = 0;
	int p = n;
	while (n != 0) {
		int digit = n % 10;
		sum += ((digit) * (digit) * (digit));
		n /= 10;
	}
	return (sum == p);
}

int main() {
	int n;
	cin >> n;
	cout << isArmstrong(n);



}