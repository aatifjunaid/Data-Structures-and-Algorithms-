#include<iostream>
#include <climits>
#include<map>
#include <algorithm>
#include<vector>
using namespace std;
//Not used that often , mainly we use unordered maps and then maps..
int main() {


	multimap<string , int>m;
	m.emplace("tv", 60);
	m.emplace("tv", 60);
	m.emplace("tv", 60);
	m.emplace("tv", 60);
	m.erase(m.find("tv"));
	for (auto p : m) {
		cout << p.first << "-->" << p.second << endl;
	}







	vector<int>v = {1, 4, 5, 6, 7, 8, 953, 24, 6, 6443, 43};
	reverse(v.begin(), v.end());
	sort(v.begin(), v.end());
	cout << binary_search(v.begin(), v.end(), 100) << endl;
	for (int val : v) {
		cout << val << " ";
	}
	sort(v.begin(), v.end(), greater<int>());
	for (int val : v) {
		cout << val << " ";
	}
	cout << endl;







	string st = "abs";
	next_permutation(st.begin(), st.end());
	cout << st << endl;
	prev_permutation(st.begin(), st.end());
	cout << st << endl;





}