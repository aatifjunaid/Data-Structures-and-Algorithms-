#include<iostream>
#include <climits>
#include<algorithm>
#include<vector>
using namespace std;


bool compare(vector<int>& a , vector<int>& b) {
	if (a[0] != b[0]) {
		return a[0] < b[0];
	}
	return a[1] < b[1];

}

int main() {

	vector<vector<int>>vec;
	int x, y;
	while (cin >> x >> y) {
		vec.push_back({x, y});
	}
	// for (auto it = vec.begin(); it != vec.end(); it++) {
	// 	cout << (*it)[0] << " " << (*it)[1] << endl;
	// }//iterators.

	// //or this method
	sort(vec.begin(), vec.end() , compare);
	int arr[1000];
}
