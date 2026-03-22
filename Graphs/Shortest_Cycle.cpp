#include<iostream>
#include <climits>
#include<bits/stdc++.h>
using namespace std;
const int N = 100001;
vector<int>gr[N];

void bfs(int scr , int n, int & SCL) {
	vector<int>distance(n + 1, INT_MAX);
	queue<int>q;
	q.push(scr);
	distance[scr] = 0;
	while (!q.empty()) {
		int node = q.front();
		q.pop();

		for (auto nbr : gr[node]) {
			if (distance[nbr] == INT_MAX) {
				q.push(nbr);
				distance[nbr] = distance[node] + 1;
			} else if (distance[nbr] >= distance[node]) {
				//this is a bakcedge
				int current_cycle_length = distance[node] + distance[nbr] + 1;
				SCL = min(SCL, current_cycle_length);
			}
		}
	}
	return;

}



int main() {
	int n, m;
	cin >> n >> m;
	for (int i = 0; i < m; i++) {
		int x, y;
		cin >> x >> y;

		gr[x].push_back(y);
		gr[y].push_back(x);
	}
	int Shortest_Cycle_Length = n + 1; // why? because a graph having n nodes, can not have n+1 length cycle.


	for (int i = 1; i <= n; i++) {
		bfs(i, n, Shortest_Cycle_Length);
	}

	if (Shortest_Cycle_Length == n + 1) {
		cout << "There is no cycle in this graph" << endl;
	} else {
		cout << Shortest_Cycle_Length << endl;
	}
}