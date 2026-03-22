#include<iostream>
#include <climits>
#include<vector>
using namespace std;



/*
	Merge Sort includes two funcitons , one for recursive calls(O(logn));
	and the other one doing the sorting .(O(n))..Overall making the
	merge sort algortihm O(nlogn) algo.

*/
//Merge func has 4 loops.
void merge(vector<int> &arr , int start , int end , int mid) { //O(n)
	vector<int>temp;
	int i = start;
	int j = mid + 1;
	while (i <= mid and j <= end) {
		if (arr[i] <= arr[j]) {
			temp.push_back(arr[i]);
			i++;
		} else {
			temp.push_back(arr[j]);
			j++;
		}
	}
	while (j <= end) {
		temp.push_back(arr[j]);
		j++;
	}
	while (i <= mid) {
		temp.push_back(arr[i]);
		i++;
	}
	for (int idx = 0; idx < temp.size(); idx++) {
		arr[start + idx] = temp[idx];
	}
}
void mergesort(vector<int> &a, int st , int end ) {
	if (st < end) {
		int mid = st + (end - st) / 2;
		mergesort(a, st, mid);
		mergesort(a, mid + 1, end);

		merge(a, st, end , mid);
	}
}
int main() {
	int n;
	cin >> n;
	vector<int>arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	mergesort(arr, 0, arr.size() - 1);
	for (int i = 0; i < arr.size(); i++) {
		cout << arr[i] << " ";
	}

	cout << endl;
}