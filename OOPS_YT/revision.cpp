#include<iostream>
#include <climits>
using namespace std;

int main() {
	int n;
	cin >> n;
	int a[n + 1];
	int sum = 0;
	int freq [100001] {0};
	for (int i = 0; i < n; i++) {
		cin >> a[i];
		sum += a[i];
	}
	if (sum % 2 == 1) {
		cout << "NO" << endl;
		return 0;
	}
	sum = sum / 2;
	int ls = 0;
	for (int i = 0; i < n; i++) {
		ls += a[i];
		freq[a[i]]++;
		int val = ls - sum;
		if (val > 0 and freq[val] > 0) {
			cout << "YES" << endl;
			return 0;
		}

	}

}




// //hamburgers
// #include<iostream>
// #include <climits>
// #include<algorithm>
// #include<cstring>
// using namespace std;
// #define int long long

// int32_t main() {
// 	// cout << "i love my mom";
// 	char ch[101];
// 	int sb = 0, ss = 0, sc = 0;
// 	int pb, ps, pc, nb, ns, nc, r;
// 	cin >> ch;
// 	cin >> nb >> ns >> nc >> pb >> ps >> pc >> r;
// 	for ( int i = 0; i < strlen(ch) ; i++) {
// 		if (ch[i] == 'B') {
// 			sb++;
// 		} else if (ch[i] == 'S') {
// 			ss++;
// 		} else if (ch[i] == 'C') {
// 			sc++;
// 		}


// 	}

// 	int s = 0;
// 	int e = 1e12 + 100;

// 	int ans = 0;

// 	while (s <= e) {

// 		int mid = e - (e - s) / 2;
// 		int hb = (mid * sb - nb) * pb;
// 		int hs = (mid * ss - ns) * ps;
// 		int hc = (mid * sc - nc) * pc;
// 		if (hs < 0) {
// 			hs = 0;
// 		}
// 		if (hb < 0) {
// 			hb = 0;
// 		}
// 		if (hc < 0) {
// 			hc = 0;
// 		}
// 		if (r >= (hb + hc + hs)) {
// 			ans = mid;
// 			s = mid + 1;
// 		} else {
// 			e = mid - 1;
// 		}

// 	}
// 	cout << ans << endl;
// }

//bs
// #include<iostream>
// #include <climits>
// #include<algorithm>
// #include<vector>
// using namespace std;

// int main() {
// 	vector<int>nums;
// 	int val;
// 	while (cin >> val) {
// 		nums.push_back(val);
// 	}

// 	int n = nums.size();

// 	sort(nums.begin(), nums.end());
// 	cout << nums[0] << endl;
// }