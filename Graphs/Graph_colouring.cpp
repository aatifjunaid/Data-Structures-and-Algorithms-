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

	void addEdge(T x, T y, bool direction) {
		mp[x].push_back(y);
		if (direction == 0) {
			mp[y].push_back(x);
		}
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

	bool dfs_helper(T node , T parent , int color, map<T, int>&visited ) {
		visited[node] = color;
		for (auto nbr : mp[node]) {
			if (visited[nbr] == 0) {
				bool Check = dfs_helper(nbr, node, 3 - color, visited);
				if (Check == false) {
					return false;
				}
			} else if (nbr != parent and visited[nbr] == color) {
				return false;
			}
		}
		return true;
	}
	bool dfs(T scr) {
		map<T, int>visited;
		for (auto x : mp) {
			visited[x.first] = 0;
		}
		int color = 1;

		return dfs_helper(scr, -1, color, visited);
	}
};


int main() {
	int n, m, direction;
	cin >> n >> m >> direction;
	Graph<int>g;
	for (int i = 0; i < n; i++) {
		int x, y;
		cin >> x >> y;
		g.addEdge(x, y, direction);
	}
	// g.Print();
	cout << endl;
	cout << g.dfs(1) << endl;
}