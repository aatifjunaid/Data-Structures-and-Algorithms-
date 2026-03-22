#include<iostream>
#include <climits>
#include<list>
#include<map>
#include<queue>
using namespace std;

template<typename T>
class Graph {
	map<T, list<T>>mp; //adjacency list...could have used unordered map as well
public:
	void addEdge(T x, T y, bool direction) {
		mp[x].push_back(y);
		if (!direction) {
			mp[y].push_back(x);
		}
		return;
	}

	void bfs(T scr) {
		map<T, bool>visited;
		// for (auto x : mp) {
		// 	visited[x.first] = 0;
		// }

		queue<T>q;
		q.push(scr);
		visited[scr] = 1;
		while (!q.empty()) {
			T node = q.front();
			q.pop();

			cout << node << " ";
			for (T nbr : mp[node]) {
				if (!visited[nbr]) {
					q.push(nbr);
					visited[nbr] = 1;
				}
			}

		}

		return ;
	}

	void dfs_helper(T node, map<T, bool>&visited) {
		cout << node << " ";
		visited[node] = 1;
		for (auto nbr : mp[node]) {
			if (!visited[nbr]) {
				dfs_helper(nbr, visited);
			}
		}
		return;

	}

	void dfs(T scr) {
		map<T, bool>visited;
		//map by default 0
		int count = 1;

		for (pair<T, list<T>> x : mp) {
			if (!visited[x.first]) {
				cout << "Component Number " << count << "-->";
				dfs_helper(x.first, visited);
				count++;
				cout << endl;
			}
		}
		cout << "Total Number of Components: " << count - 1 << endl;
		return;

		// dfs_helper(scr, visited);

		//we want to apply dfs on multiple nodes.so we prefer another function.
	}

	void print() {
		for (pair<T, list<T>> x : mp) {
			T node = x.first;
			list<T> nbr = x.second;
			cout << node << "---> ";
			for (T y : nbr) {
				cout << y << " ";
			}
			cout << endl;
		}
	}
};

int main() {
	int n, m;
	cin >> n >> m;
	bool direction;
	cin >> direction;
	Graph<int>gr;
	for (int i = 0; i < m; i++) {
		int x, y;
		cin >> x >> y;
		gr.addEdge(x, y, direction);
	}
	gr.print();
	cout << endl;
	gr.dfs(1);
}