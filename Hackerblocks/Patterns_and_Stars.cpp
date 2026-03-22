#include<iostream>
#include <climits>
using namespace std;

int main() {
	int n;
	cin >> n;
	int i = 1;
	while (i <= n) {
		int j = 1;

		while (i + j <= n + 1) {
			cout << j << " ";
			j++;
		}
		int k = n - 2;
		while (j <= k + i) {
			cout << '*' << " ";
			j++;
		}
		cout << endl;

		i++;


	}





}