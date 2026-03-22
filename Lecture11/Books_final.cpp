#include<iostream>
#include <climits>
using namespace std;

int Optimised_Approach(int *a, int n, int tt) {
	int mx = INT_MIN;
	int start = 0;
	int tc = 0;
	for (int end = 0; end < n; end++) {
		tc += a[end]; //Expansion till you can


		//shrink if the condition violates

		while (start <= end and tt < tc ) {
			tc -= a[start];
			start++;


		}

		mx = max(mx, end - start + 1);
	}

	return mx;



}





int main() {


	int n;
	int tt;
	cin >> n >> tt;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}


	cout << Optimised_Approach(a, n, tt);







}
