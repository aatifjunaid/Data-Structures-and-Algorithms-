#include<iostream>
#include <climits>
using namespace std;


// GIven array can be of max size 100

/*
BIg Problem :I want to calculate the sum of array from 0 to n-1 index
Smaller Problem : I want to calculate the sum of array from index 1 to n-1 index
Changing parameters : One changing parameter which can be taken as index .
f(0): I want to calculate the sum of array from 0 to n-1 index
f(1): I want to calculate the sum of array from 1 to n-1 index

f(0)=a[0]+f(1); // Recursive Relation
Base Condition: f(n-1)=a(n-1);

*/


int a[100];
int n;
int f(int index) {
	//Stopping Condition
	if (index == n - 1) {
		return a[n - 1];
	}

	int ans = a[index] + f(index + 1);
	return ans ;
}

int main() {

	cin >> n;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];

	}
	int ans =
	    cout << ans;

}