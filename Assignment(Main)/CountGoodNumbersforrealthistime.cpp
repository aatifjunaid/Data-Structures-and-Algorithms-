#include<iostream>
#include <climits>
#include<experimental/algorithm>
using namespace std;
int n;
const int mod = 1e9 + 7;


/*long long PowerCalc(int i, int n, int m) {

	if (i == m) {
		return n;
	}

	return (n * PowerCalc(i + 1, n, m)) % mod;

}*/
long long FastCalc(int base, int exp) {


	if (exp == 1) {
		return base;
	}
	long long sa = FastCalc(base, exp / 2);

	if (exp % 2 == 1) {
		return (((sa * sa ) % mod) * base) % mod ;
	} else {
		return (sa * sa) % mod;
	}
}
// int P(int base, int exp) {
// 	long long result = 1;
// 	for (int i = 0; i < exp; i++) {
// 		result = (base * result) % mod;
// 	}
// 	return result;
// }

int Func( long long int n) {
	n = round(n);
	long long int op1 = round(FastCalc(4, n - n / 2));
	// cout << op1 << endl;

	long long int op2 = round(FastCalc( 5, n / 2)) ;
	// cout << " " << op2;
	return ((op1)  * (op2)) % mod;

}

int main() {
	cin >> n;
	cout << Func(n);

}