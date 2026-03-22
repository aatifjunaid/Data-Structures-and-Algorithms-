#include<iostream>
#include <climits>
using namespace std;

/*
	Q. Find the index of the element target given by the user in the array
		which is a monotonic increasing function.
	   If the element is not present then just print the size of array
	   as index in array can only range from 0 to size -1

*/

int Binary_Search(int*a, int n, int target) {
	int s, e;
	s = 0;
	e = n - 1;
	int mid = (s + e) / 2;
	while (s <= e) {
		if (a[mid] == target) { ///the main work --- Comparison
			return mid;
		} else if (a[mid] > target) {
			e = mid - 1;
		} else {
			s = mid + 1;
		}
	}
}

int main() {


}