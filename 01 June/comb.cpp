#include<iostream>
#include <climits>
using namespace std;
int n, t;


int c[31] {0};

int Func(int i , int sum) {


	// if(i==n){
	// 	return 0;
	// }

	if (sum == t and i == n) {

		for (int i = 0; i < n; i++) {
			cout << c[i];
		}

	}

	if (sum > t) {
		sum -= c[i];//backtracking
		Func(i + 1, sum );
	} else {
		sum += c[i];
		Func(i, sum);
	}

}

int main() {
	cin >> n >> t;
	for (int i = 0; i < n; i++) {
		cin >> c[i];
	}
	cout << Func(0, 0) << endl;

}