#include<iostream>
#include <climits>
#include<vector>
using namespace std;
#define int long long




int gcd(int a , int b) {
	if (b == 0) {
		return a;
	}
	return gcd(b, a % b);
}

vector<int> EED(int a , int b) {
	if (b == 0) {
		return{1, 0, a};
	}

	vector<int>result = EED(b , a % b);
	int current_x = result[0];
	int current_y = result[1];
	int x = current_y;
	int y = (current_x - (a / b) * current_y);
	int z = result[2];
	return {x , y , z};
}

int32_t main() {
	int a, b;
	cin >> a >> b;
	vector<int>ans = EED(a, b);
	cout << ans[0] << " " << ans[1] << " ";
	cout << endl;

}