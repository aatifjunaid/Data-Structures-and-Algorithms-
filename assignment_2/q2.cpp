#include<iostream>
#include <climits>
using namespace std;

int main() {
	int n;
	cin >> n;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
		// // if(a[i]==a[i+1]){
		// // 	a[i+1]=-1;
		// }
	}
	cout << a[0] << " ";

	for (int i = 1; i < n; i++) {
		if (a[i - 1] != a[i]) {
			cout << a[i] << " ";

		}
	}
}