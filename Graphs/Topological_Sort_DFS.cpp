#include<iostream>
#include<map>
#include<list>
#include<bits/stdc++.h>
#include <climits>
using namespace std;


template<typename T>
class Graph {
	map < T, list<T>>mp;
public:

	void addEdge(T x, T y) {
		mp[x].push_back(y);
	}
	void Print() {
		for (pair<T, list<T>>x : mp) {
			T node = x.first;
			list<T>nbr = x.second;
			cout << node << " ---> ";
			for (int y : nbr) {
				cout << y << " ";
			}
			cout << endl;
		}
	}

	void dfs_helper(T node , map<T, int>&visited, list<T>&ordering ) {
		visited[node] = 1;
		for (auto nbr : mp[node]) {
			if (visited[nbr] == 0) {
				dfs_helper(nbr, visited, ordering);
			}
		}
		ordering.push_front(node);
		return;
	}
	void dfs() {
		map<T, int>visited;
		list<T>ordering;
		for (auto x : mp) {
			visited[x.first] = 0;
		}
		for (auto x : mp) {
			T node = x.first;
			if (!visited[node]) {
				dfs_helper(node, visited, ordering);
			}
		}
		for (auto x : ordering) {
			cout << x << " ";
		}
		return;
	}
};


int main() {
	int n, m;
	cin >> n >> m ;
	Graph<int>g;
	for (int i = 0; i < m; i++) {
		int x, y;
		cin >> x >> y;
		g.addEdge(x, y);
	}
	g.dfs();
}