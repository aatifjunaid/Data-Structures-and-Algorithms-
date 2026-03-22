#include<iostream>
#include <climits>
using namespace std;

int main() {
	int n;
	cin >> n;
	int x[n], y[n];
	for (int i = 0; i < n; i++) {
		cin >> x[i] >> y[i];
	}
	int SCP = 0; //Number of Supercentral Points /count

	/*
	i will go to every point and compare my current point with the rest of the points.(or go to all points)
	if i have found 4 points which are lower , upper, right, left  wrt my current point
	then my current point is a SCP.
	*/
	for (int i = 0; i < n; i++) {

		int l = 0, r = 0, d = 0, u = 0 ;
		for (int j = 0; j < n; j++) {

			if (x[j] > x[i] and y[j] == y[i]) {
				r = 1;
			}
			if (x[j] < x[i] and y[j] == y[i]) {
				l = 1;
			}
			if (x[j] == x[i] and y[j] > y[i]) {
				u = 1;
			}
			if (x[j] == x[i] and y[j] < y[i]) {
				d = 1;
			}

		}
		if (r == 1 and l == 1 and u == 1 and d == 1) {
			SCP++;
		}

	}
	cout << SCP << endl;
}