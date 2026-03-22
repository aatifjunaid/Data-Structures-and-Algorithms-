#include<iostream>
#include <climits>
using namespace std;

int main() {
	int n;
	cin >> n;
	int a[n];
	/*
		Motive is to perform both updation and fetching operations.
		n=7
		3 4 5 1 9 7 3
		Type 01 Query: (Update)
		[l,r]=task
		1. [2,6]=+10
		2.[1,5]=+5
		3.[4,5]=-5
		4.[0,4]=-5

		Type 02 Query:(Fetch)
		sum[l,r]
		1.sum[2,6]
		2.sum[0,4]
		3.sum[4,6]

		Formulae for update
		[l,r]=task;
		pre[l]=task;
		pre[r+1]=opposite task


		for the time being it is given that you're going to get the
		update queries first and then the fetch queries

	//input:
	7
	3 4 5 1 9 7 3
	2 6 10
	1 5 5
	4 5 -5
	0 4 -5
	3
	2 6
	0 4
	4 6

	*/
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	int q;
	cin >> q;
	int difference[n + 1] {0};
	while (q--) {
		int l, r, v;
		cin >> l >> r >> v;
		difference[l] += v;
		difference[r + 1] -= v;

	}
	//You take the prefix of the difference array
	for (int i = 1; i < n + 1; i++) {
		difference[i] = difference[i - 1] + difference[i]; //new array is not created
	}
	//Add the difference array values to the original array
	for (int i = 0; i < n; i++) {
		a[i] = a[i] + difference[i];
	}

	int m;
	cin >> m;

	for (int i = 1; i < n; i++) {
		a[i] = a[i - 1] + a[i];
	}

	while (m--) {
		//take the original array prefix again in order for you to solve the fetch query
		int l, r;
		cin >> l >> r;

		if (l == 0) {
			cout << a[r] << endl;
		} else {
			cout << a[r] - a[l - 1] << endl;
		}

	}



}