#include<iostream>
#include <climits>
using namespace std;

int main() {
	int n;
	cin >> n;
	int a[n];
	int product = 1;
	int maxi;
	maxi = 0;

	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}



	for (int s = 0; s < n; s++) {
		for (int e = s; e < n; e++) {
			for (int i = s; i < e; i++) {
				for (int k = 0; k < 1000; k++) {
					int p[1000];
					p[k] = product * a[i];
					maxi = max(maxi, p[k]);
				}
			}
		}
	}


	cout << maxi << endl;

}