#include<iostream>
#include <climits>
#include<bits/stdc++.h>
using namespace std;

//this implementation of graph only works when the graph contains integer values

class Graph {
	//Adj.list
	vector<pair<int, int>>*mp; //dynamic array ......where each element is vector of pair of int , int
	int vertex;
public:
	Graph(int vertex) {
		this->vertex = vertex;
		mp = new vector<pair<int, int>>[vertex];
	}

	void addEdge(int x, int y , int weight) {
		mp[x].push_back({y, weight});
		mp[y].push_back({x, weight});
	}

	int Prims() {
		bool *visited = new bool[vertex] {0};
		priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>>q;
		q.push({0, 1});
		int Minimum_Weight = 0;
		while (!q.empty()) {
			pair<int, int> x = q.top();
			int weight = x.first;
			int to_edge = x.second;
			q.pop();
			if (visited[to_edge] != 0) {
				continue;
			}

			Minimum_Weight += weight;
			visited[to_edge] = 1;
			for (pair<int, int> nbr : mp[to_edge]) {
				if (visited[nbr.first] == 0) {
					q.push({nbr.second, nbr.first});
				}
			}
		}
		return Minimum_Weight;
	}

};
int main() {

}




// int Prims() {
// 	//Min Heap: Weight , Vertex

// 	bool *visited = new bool[vertex] {0}; //MST Set
// 	//presumming 1 as the first node/vertex
// 	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>>pq;
// 	// priority_queue<int,vector<int>,greater<int>>pq;
// 	int Minimum_Weight = 0;
// 	pq.push({0, 1});
// 	while (!pq.empty()) {
// 		pair<int, int> x = pq.top();
// 		pq.pop();
// 		int to_edge = x.second;
// 		int w = x.first;
// 		if (visited[to_edge] == 1) {
// 			continue;
// 		}

// 		Minimum_Weight += w;
// 		visited[to_edge] = 1;
// 		for (pair<int, int> nbr : mp[to_edge]) {
// 			if (!visited[nbr.first]) {

// 				pq.push({nbr.second, nbr.first});
// 			}
// 		}
// 	}
// 	return Minimum_Weight;
// }
