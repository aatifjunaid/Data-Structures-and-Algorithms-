#include<iostream>
#include<bits/stdc++.h>
#include <climits>
using namespace std;


template<typename T>

class Graph {
	map<T, list<T>>mp;
public:

	void addEdge(T x, T y) {
		mp[x].push_back(y);
		// if (mp.find(y) == mp.end()) {
		// 	mp[y] = list<T>(); // ensure destination node is also present(optional)
		// }
	}

	void Print() {
		for (pair<T, list<T>> x : mp) {
			T node = x.first;
			cout << node << " ";
		}
	}

	void TS_bfs() {
		map<T, int>indegree;
		for (pair<T, list<T>> x : mp) {
			indegree[x.first] = 0;
		}

		for (pair<T, list<T>> x : mp) {
			T node = x.first;
			for (T nbr : mp[node]) {
				indegree[nbr]++;
			}
		}


		queue<T>q;
		for (pair<T, list<T>> x : mp) {
			if (indegree[x.first] == 0) {
				q.push(x.first);
			}
		}

		while (!q.empty()) {
			T node = q.front();
			cout << node << " ";
			q.pop();

			for (T nbr : mp[node]) {
				indegree[nbr]--;
				if (indegree[nbr] == 0) {
					q.push(nbr);
				}
			}
		}
		return;
	}
};



int main() {
	int m, n;
	Graph<int>g;
	cin >> n >> m;;
	for (int i = 0; i < m; i++) {
		int x, y;
		cin >> x >> y;
		g.addEdge(x, y);
	}
	g.TS_bfs();

}