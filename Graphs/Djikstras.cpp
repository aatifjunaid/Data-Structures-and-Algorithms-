#include<iostream>
#include <climits>
#include<unordered_map>
#include<set>
using namespace std;


template<typename T>
class Graph {
public:
	unordered_map<T, list<pair<T, int>>>mp;

	void addEdge(T x, T y, int weight) {
		mp[x].push_back({y, weight});
		mp[y].push_back({x, weight});
		return;
	}


	void Djikstras(T scr) {

		unordered_map<T, int>distance;
		for (auto node : mp) {
			distance[node.first] = INT_MAX;
		}
		distance[scr] = 0;

		set<pair<int, T>>s;
		s.insert({0, 1});


		while (!s.empty()) {
			pair<int, T> first_element = *(s.begin());
			s.erase(s.begin());
			T parent = first_element.second;
			T parent_weight = first_element.first;
			for (auto nbr : mp[parent]) {

				T child = nbr.first;
				int edge_weight = nbr.second;

				if (distance[child] > edge_weight + parent_weight) {
					auto f = s.find({distance[child], child});
					if (f != s.end()) {
						s.erase(f);
					}
					distance[child] = edge_weight + parent_weight;
					s.insert({distance[child], child});
				}

			}
		}

		for (auto node : mp) {
			cout << node.first << " " << distance[node.first] << endl;
		}
	}


}

int main() {
	Graph<int>g;
	int edges;
	cin >> edges;
	while (edges--) {
		int a , b, w;
		cin >> a >> b >> w;
		g.addEdge(a, b, w);
	}
	g.Djikstras(1);

}