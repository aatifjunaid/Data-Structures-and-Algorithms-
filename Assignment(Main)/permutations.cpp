#include<iostream>
#include <climits>
#include<vector>
using namespace std;

//this code uses extra space complexity , since we are making a new array to store the ans.
//another method could be by using the swap function
int n;
bool used[10000] {false};

int nums[100004] {0};
int ans[100000] {0};


void getPerms(int i) {
	if (i == n) {
		for (int i = 0; i < n; i++) {
			cout << ans[i] << " ";
		}
		cout << endl;
		return ;
	}

	for (int j = 0; j < n; j++) {
		if (!used[nums[j]]) {
			used[nums[j]] = true;
			ans[i] = nums[j];
			getPerms(i + 1);
			used[nums[j]] = false;
		}
	}
	return ;
}

int main() {
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> nums[i];
	}
	getPerms(0);






}