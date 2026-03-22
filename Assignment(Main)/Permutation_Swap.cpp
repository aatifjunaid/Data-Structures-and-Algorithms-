#include<iostream>
#include<vector>
#include <climits>
#include<algorithm>
using namespace std;
int nums[110000] {0};

int n;



void getPerms( int idx) {


	if (idx == n) {
		for (int j = 0; j < n; j++) {
			cout << nums[j] << " ";
		}
		cout << endl;
		return ;
	}

	for (int i = idx; i < n; i++) {
		swap(nums[idx], nums[i]);
		getPerms(idx + 1);
		swap(nums[idx], nums[i]);
	}
	return;
}


int main() {
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> nums[i];
	}

	getPerms(0);


}