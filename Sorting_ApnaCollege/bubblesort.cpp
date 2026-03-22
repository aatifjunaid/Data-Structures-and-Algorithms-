#include<iostream>
#include <climits>
using namespace std;

void selectionSort(int a[], int n) {
	for (int i = 0; i < n - 1; i++) {
		int si = i;
		for (int j = i + 1; j < n; j++) {
			if (a[j] < a[si]) {
				si = j;
			}
		}
		swap(a[si], a[i]);
	}
}

void bubbleSort(int a[], int n) {
	for (int i = 0; i < n - 1; i++) {
		bool isSwap = false;
		for (int j = 0; j < n - i - 1; j++) {
			if (a[j + 1] < a[j]) {
				swap(a[j + 1], a[j]);
				isSwap = true;
			}
		}
		if (!isSwap) {
			return;
		}
	}
}

int main() {
	int n;
	cin >> n;

	int arr[100] {0};
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	// selectionSort(arr, n);

	bubbleSort(arr, n);

	for (int i = 0; i < n; i++) {
		cout << arr[i] << " ";
	}
}