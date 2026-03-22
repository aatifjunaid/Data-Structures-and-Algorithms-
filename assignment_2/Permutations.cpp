#include<iostream>
#include <climits>
#include<algorithm>
using namespace std;
// bool compare(int a) {
// 	for (int i = 0; i < n; i++) {
// 		if (a[i] - a[i + 1] == 1 or a[i - 1] - a[i] == 1) {
// 			return false;
// 		} else {
// 			return true;
// 		}
// 	}
// }

// int main() {
// 	int n;
// 	cin >> n;
// 	int a[n] {0};
// 	for (int i = 1; i <= n; i++) {
// 		a[i] = i;

// 	}
// 	sort(a + 1, a + n, compare);
// 	for (int i = 1; i < n; i++) {
// 		cout << a[i] << " ";
// 	}
// }\


//one more method is to put first even numbers and then odd numbers
//and there wont be any solution only for two cases for n=2 and n=3;

int main() {
	int n;
	cin >> n;
	int a[n + 1] {0};
	for (int i = 1; i < n + 1; i++) {
		a[i] = i;

	}
	for (int i = 1; i < n - 1; i++) {
		int ce = a[i];
		if (a[i] - a[i + 1] == 1 or a[i] - a[i + 1] == -1) {
			swap(a[i], a[i + 1]);
		}

	}
	for (int i = 1; i < n - 1; i++) {
		if (a[i] - a[i + 1] == 1 or a[i] - a[i + 1] == -1) {
			cout << "NO SOLUTION" << endl;
			return 0;
		}
	}

	for (int i = 1; i < n + 1; i++) {

		cout << a[i] << " ";
	}






}