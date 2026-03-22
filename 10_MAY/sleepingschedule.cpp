#include<iostream>
#include <climits>
#include<algorithm>
using namespace std;
int n, h , l , r;
int a[2001] {0};


int Func(int i , int t) {
	t = t % h;

	if (i == n) {
		return 0;
	}
	int wake1 = (t + a[i]) % h;
	int wake2 = (t + a[i] - 1) % h;

	int op1 = (wake1 >= l && wake1 <= r) + Func(i + 1, wake1);
	int op2 = (wake2 >= l && wake2 <= r) + Func(i + 1, wake2);

	return max(op1, op2);


}


int main() {
	cin >> n >> h >> l >> r;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	cout << Func(0, 0 );


}