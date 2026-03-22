#include<iostream>
#include <climits>
#include<algorithm>
using namespace std;
int n;
bool used[16] {0};

int perms[16] {0};
int answer[100005] {0};
int counter = 0;
int ans = 1;


// int total(int n) {

// 	for (int i = 0; i < n; i++) {
// 		int current = n - i;

// 		ans *= current;
// 	}
// 	return ans;
// }

void Funcperms(int i) {
	if (i == n + 1) {
		counter++;
		return;
	}


	for (int j = 1; j <= n; j++) {
		if (used[j] == false and (((j % i) == 0 ) or ((i % j) == 0))) {
			used[j] = true;
			perms[i] = j;
			Funcperms(i + 1);
			used[j] = false;
		}
	}
}


int main() {
	cin >> n;
	Funcperms(1);
	cout << counter;

}