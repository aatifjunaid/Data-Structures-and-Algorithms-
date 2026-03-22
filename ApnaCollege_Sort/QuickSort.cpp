#include<iostream>
#include<vector>
#include <climits>
using namespace std;

int partition(vector<int> &nums , int start , int end) {
	int idx = start - 1;
	int pivot = nums[end];
	for (int j = start; j < end; j++) {
		if (nums[j] <= pivot) {
			idx++;
			swap(nums[j], nums[idx]);
		}
	}
	idx++;
	swap(nums[idx], nums[end]);
	return idx;
}

void quickSort(vector<int> &nums , int start , int end) {
	if (start < end) {
		int piv = partition(nums , start , end);
		quickSort(nums , start , piv - 1);
		quickSort(nums , piv + 1, end);
	}
}

int main() {
	int n;
	cin >> n;
	vector<int>nums(n);
	for (int i = 0; i < n; i++) {
		cin >> nums[i];
	}
	quickSort(nums , 0 , n - 1);
	for (int i = 0; i < n; i++) {
		cout << nums[i] << " ";
	}
}