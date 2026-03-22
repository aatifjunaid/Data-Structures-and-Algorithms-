#include<iostream>
#include <climits>
using namespace std;

/*B. Tournament
time limit per test2 seconds
memory limit per test256 megabytes
You are given an array of integers a1,a2,…,an
. A tournament is held with n
 players. Player i
 has strength ai
.

While more than k
 players remain,

Two remaining players are chosen at random;
Then the chosen player with the lower strength is eliminated. If the chosen players have the same strength, one is eliminated at random.
Given integers j
 and k
 (1≤j,k≤n
), determine if there is any way for player j
 to be one of the last k
 remaining players.

Input
The first line contains an integer t
 (1≤t≤104
)  — the number of test cases.

The first line of each test case contains three integers n
, j
, and k
 (2≤n≤2⋅105
, 1≤j,k≤n
).

The second line of each test case contains n
 integers, a1,a2,…,an
 (1≤ai≤n
).

It is guaranteed that the sum of n
 over all test cases does not exceed 2⋅105
.

Output
For each test case, output on a single line "YES" if player j
 can be one of the last k
 remaining players, and "NO" otherwise.

You can output the answer in any case (upper or lower). For example, the strings "yEs", "yes", "Yes", and "YES" will be recognized as positive responses.*/
int j, k;
int n;
const int N = 2e5 + 1;
// int a[N]{0};
bool b[N] {1};
int count = 0;

void Func(int *a , int toe, int i , int count) {

	if (toe == k and i == n + 1) {
		if (b[j] == 1) {
			count++;

		}
		return;
	}
	if (i == n + 1) {
		return;
	}

	for (int m = 1; m <= n; m++) {
		if (m != i and b[i] != 0 and b[m] != 0) {
			if (a[i] >= a[m]) {
				b[m] = 0;
				Func(a, toe--, i + 1 , count);
				b[m] = 1;
			}
		}
	}
	b[i] = 0;
	Func(a, toe--, i + 1, count);
	b[i] = 1;


}



int main() {
	int t;
	cin >> t;
	while (t--) {
		cin >> n >> j >> k;
		int a[n + 1] {0};
		for (int i = 1; i < n + 1; i++) {
			cin >> a[i];
		}
		Func(a, n , 1, 0);
		if (count > 0) {
			cout << "YES" << endl;
		} else {
			cout << "NO" << endl;
		}



	}
}