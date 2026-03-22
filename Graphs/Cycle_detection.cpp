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

	/*
		function : Check if there is a cycle or not in the graph from the current node.

	*/

	bool dfs_cycle(T node, map<T, bool>&visited, T parent ) {

		visited[node] = 1;
		for (auto nbr : mp[node]) {
			if (!visited[nbr]) {
				bool cycle = dfs_cycle(nbr, visited , node);
				if (cycle == 1) {
					return true;
				}
			} else if (nbr != parent) {
				//this is a bakcedge
				return true;
			}
		}
		return false; //cycle doesnt exist
	}

	bool dfs(T scr) {
		map<T, bool>visited;
		return dfs_cycle(scr, visited, -1);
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
	cout << gr.dfs(1) << endl;
}