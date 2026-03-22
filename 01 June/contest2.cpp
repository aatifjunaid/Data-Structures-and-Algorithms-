#include<iostream>
#include <climits>
#include<cstring>
using namespace std;

bool possible(int n , string name) {

	for (int i = 1; i <= n; i++) {

	}


}

int main() {
	int t;
	cin >> t;

	while (t--) {
		int n;
		cin >> n;
		possible(n, Alice);



	}
}



/*
	B. Tournament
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

You can output the answer in any case (upper or lower). For example, the strings "yEs", "yes", "Yes", and "YES" will be recognized as positive responses.




*/

