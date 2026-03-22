#include<iostream>
using namespace std;
int main() {

	int n, i, j;
	cin >> n;
	i = 1;
	while (i <= n) {
		j = 1;
		while (j <= i) {
			if (j == 1 or j == i) {
				cout << i << " ";

			}

			if (j != 1 && j != i) {

				cout << "0" << " ";


			}
			j++;


		}
		cout << endl;
		i++;
	}
	return 0;
}
