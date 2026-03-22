#include<iostream>
#include <climits>
using namespace std;


class DSU {
	int *parent;
	int *rank;
	int components;

public:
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

	void Union_set(int node1 , int node2) {
		int S1 = find_set(node1);
		int S2 = find_set(node2);
		if (S1 != S2) {
			if (rank[S1] > rank[S2]) {
				parent[S2] = S1;
				rank[S1] += rank[S2];
			} else {
				parent[S1] = S2;
				rank[S2] += rank[S1];
			}
			components--;
		}
		return;
	}
};



int main() {

}