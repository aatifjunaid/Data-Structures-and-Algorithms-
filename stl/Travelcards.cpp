#include<iostream>
#include <climits>
#include<map>
#include<algorithm>
#include<vector>
using namespace std;
int n, a, b, k, f;

//Map: insertion--> logn , n elements-->nlogn (for eg. n=10^9-->use unordered map)
//(for eg. 10^5 -->use map..)


//in unordered map , one element insertion-->O(n)(worst-case)..so for n elements
//it can go O(n2);

//by default , if the key is new, it's initialised with zero.


//we could have also used unordered_map;


// int Function(int k , int f, map<string, int> m){

// }
bool compare(int a , int b ) {
	return a > b;
}

int main() {
	cin >> n >> a >> b >> k >> f;
	//create a map of route and cost.
	map<pair<string, string>, int>mp;
	string last_point = ""; //this is to check if my current trip is transshipment trip or not.
	for (int i = 0; i < n; i++) {
		string sp, ep; //current starting point and current ending point/
		cin >> sp >> ep;
		int price = 0; //this stores current trip cost.
		if (sp == last_point) {
			price = b;
		} else {
			price = a;
		}
		last_point = ep;
		if (sp > ep) {
			swap(sp, ep);
		}
		mp[ {sp, ep}] += price;
	}
	vector<int>RouteCost;
	int total_cost = 0;
	for (pair<pair<string, string>, int> val : mp ) {
		RouteCost.push_back(val.second);
		total_cost += val.second;
	}
	sort(RouteCost.begin(), RouteCost.end(), compare);
	for (int i = 0; i < RouteCost.size() and i < n; i++) {
		if (RouteCost[i] > f) {
			total_cost = total_cost + f - RouteCost[i];
		} else {
			break;
		}
	}
	cout << total_cost << endl;
}