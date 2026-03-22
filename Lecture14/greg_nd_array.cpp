#include<iostream>
#include <climits>
using namespace std;

int main() {

	int n, m, k;
	cin >> n >> m >> k;
	int a[n + 1] {0}; //1 based indexing
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}

	int l[N], r[n], d[n];

	for (int i = 1; i <= m; i++) {
		cin >> l[i] >> r[i] >> d[i];

	}



	int operation_count[N] {0};

	while (k--) {
		/*

		create the difference array for query
		i.e konsa operation kitni baar karna hai yahin
		calculate karlo

		*/
		int x, y;
		cin >> x >> y;
		operation_count[x] += 1;
		operation_count[y + 1] -= 1;
	}
	//take prefix of operation count

	for (int i = 1; i <= m; i++) {
		operation_count[i] = operation_count[i - 1] + operation_count[i];

	}

	for (int i = 1; i <= m; i++) {
		cout << operation_count[i] << " ";

	}

	//Create difference array for original array
	int difference[N] {0};
	for (int i = 0; i <= N; i++) {
		difference[l[i]] += operation_count[l[i]] * d[i];
		difference[r[i] + 1] -= operation_count[r[i] + 1] * d[i];
	}


}