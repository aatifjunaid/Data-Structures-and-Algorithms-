#include<iostream>
#include <climits>
#include<algorithm>
using namespace std;

/*
	Question: Given an array of size n , print the maximum subarray of length k
	where k can be in range [0,n-1];

*/




//computation in Basic is n*n
int BasicApproach(int*a, int n, int k) {
	int max_sum = INT_MIN;
	for (int i = 0; i <= n - k; i++) { //Important n-k
		int sum = 0;
		for (int j = i; j < i + k; j++) {
			sum += a[j];
		}
		max_sum = max(max_sum, sum);

	}
	return max_sum;
}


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



}

int main() {


	int n;
	int k;
	cin >> n >> k;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	// cout << BasicApproach(a, n, k) << endl;

	cout << Optimised_Approach(a, n, k);







}