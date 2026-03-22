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
		map<T, int>distance;
		for (auto x : mp) {
			distance[x.first] = INT_MAX; //or LONG_MAX
		}
		queue<T>q;
		q.push(scr);
		distance[scr] = 0;
		while (!q.empty()) {
			T node = q.front();
			q.pop();
			for (T nbr : mp[node]) {
				if (distance[nbr] == INT_MAX) {
					q.push(nbr);
					distance[nbr] = distance[node] + 1;
				}
			}
		}

		for (auto x : distance) {
			cout << scr << " to " << x.first << " distance is : " << x.second << endl;
		}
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
	gr.bfs(1);
}