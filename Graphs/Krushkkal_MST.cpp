#include<iostream>
#include <climits>
#include<bits/stdc++.h>
using namespace std;


class DSU {
public:
	int *parent; //dynamic array
	int * rank;
	int components;
	DSU(int n) {
		parent = new int[n + 1];
		rank = new int[n + 1];
		components = n;

		for (int i = 1; i <= n; i++) {
			parent[i] = -1;
			rank[i] = 1;
		}
	}

	int find_set(int node) {
		if (parent[node] == -1) {
			return node;
		}
		return parent[node] = find_set(parent[node]);
	}

	void Union_set(int node1, int node2) {
		int S1 = find_set(node1);
		int S2 = find_set(node2);
		if (S1 != S2) {

			if (rank[S1] < rank[S2]) {
				parent[S1] = S2;
				rank[S2] += rank[S1];
			} else {
				parent[S2] = S1;
				rank[S1] += rank[S2];
			}
			components--;
		}
	}

};

class Graph {
	/*
		list<pair<pair<int,int>,int>>edgelist1;
		vector<vector<int>>edgelist;
		edgelist[0][0]=Weight;
		edgelist[0][1]=one vertex
		edgelist[0][2]=another vertex;
		list<vector<int>>edgelist2;
	*/

	vector<vector<int>>edgelist;
	int nodes;
public:
	Graph(int nodes) {
		this->nodes = nodes;
	}
	void addEdge(int x, int y , int weight) {
		edgelist.push_back({weight, x, y});
	}

	int Krushkal_MST() {
		DSU s(nodes);
		sort(edgelist.begin(), edgelist.end());
		int Minimum_Weight = 0;
		for (vector<int>edge : edgelist) {
			int Weight = edge[0];
			int V1 = edge[1];
			int V2 = edge[2];

			if (s.find_set(V1) != s.find_set(V2)) {
				s.Union_set(V1, V2);
				Minimum_Weight += Weight;
			}
		}
		return Minimum_Weight;
	}


};

int main() {

}