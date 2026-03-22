#include<iostream>
#include <climits>
#include<unordered_map>
using namespace std;

int main() {
	unordered_map<string, int> m;
	m["TV"] = 100;
	m["Laptop"] = 200;
	m["Headphones"] = 200;
	m["Airpods"] = 150;
	m["Iphone"] = 220;

	for (auto p : m) {
		cout << p.first << "-->" << p.second << endl;
	}

}