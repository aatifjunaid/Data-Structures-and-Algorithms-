#include<iostream>
#include <climits>
using namespace std;


int n, target;
int arr[31] {0};
int ans[300] {0};


bool Func(int i , int sum ) {

	if (i == n and sum == target) {
		for (int k = 0; k < 5 * n; k++) {
			cout << ans[k] << " ";
		}
		cout << "yo";
		return true;
	}




	for (int k = i; k < n; k++) {
		for (int j = 0; j < 20; j++) {
			ans[j] = arr[k];
			sum += arr[k];
			if (sum > target) {
				sum -= arr[k]; //backtracking
				ans[j] = 0; //backtracking
				int small_ans = Func(i + 1, sum);
				if (small_ans == true) {
					return true;
				}
			}
		}
	}
	return false;






}


int main() {
	cin >> n >> target;
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	int answer = Func(0, 0);
	if (answer == 0) {
		cout << "-1" << endl;
	}
	Func(0, 0);

}

