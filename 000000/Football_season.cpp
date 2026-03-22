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

int MMI(int a, int m) {
	if (gcd(a, m) != 1) {
		cout << "MMI doesn't exist" << endl;
		return -1;
	}

	vector<int>result = EED(a , m);
	int x = result[0];
	return (x + m) % m;
}



int32_t main() {
	int n, p, w, d;
	cin >> n >> p >> w >> d;
	int g = gcd(w, d);
	if (p % g != 0) {
		cout << "-1" << endl;
		return 0;
	}
	if (n * w < p) {
		cout << "-1" << endl;
		return 0;
	}

	p /= g;
	w /= g;
	d /= g;
	int y = ((p % w) * (MMI(d, w))) % w;
	int x = (p - d * y) / w;
	if (x + y > n) {
		cout << "-1" << endl;
		return 0;
	}
	if (x < 0) {
		cout << "-1" << endl;
		return 0;
	}
	if (y < 0) {
		cout << "-1" << endl;
		return 0;
	}
	int z = n - (x + y);
	cout << x << " " << y << " " << z << " ";

}