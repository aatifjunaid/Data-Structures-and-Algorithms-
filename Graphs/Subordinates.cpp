#include<iostream>
#include <climits>
#include<bits/stdc++.h>
using namespace std;

vector<int>tree[200007]; //adjacency list
vector<int>dp;


void Solve(int node, int parent) {

	int subordinates = 0;                     // Current Node Subordinates
	for (auto child : tree[node]) {
		if (child != parent) {
			Solve(child, node);

			// we have to add this subordinates to current node+1;
			subordinates += 1 + dp[child];
		}
	}
	dp[node] = subordinates;
	return;
}





int main() {
	int n;
	cin >> n;

	dp.resize(n + 1);
	for (int i = 2; i <= n; i++) {
		int x;
		cin >> x;
		tree[i].push_back(x);
		tree[x].push_back(i);
	}

	Solve(1, 0);
	for (int i = 1; i <= n; i++) {
		cout << dp[i] << " ";
	}

}