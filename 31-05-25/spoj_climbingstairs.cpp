#include<iostream>
#include <climits>
#define int long long
using namespace std;

int n;
int a[100001] {0} , visited[100001] {0};
int ans = INT_MAX;

int Func(int x, int count) {

	if (x == n) {
		return ans = min(ans, count);

	}

	visited[x] = 1;

	if (x + 1 <= n and visited[x + 1] == 0) {
		Func(x + 1, count++);
	}
	if (x + a[x] <= n and visited[x + a[x]] == 0 and x + a[x] >= 0) {
		Func(x + a[x], count++);
	}
	//you are retunring from xth stair
	//make it zero again.
	visited[x] = 0;
}

void input() {
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
}



int32_t main() {
	int t;
	cin >> t;
	while (t--) {
		cin >> n;
		input();
		cout << Func(0, 0) << endl;

	}



}