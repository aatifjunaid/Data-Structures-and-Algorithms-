#include<iostream>
#include <climits>
#include<string>
#include<map>
using namespace std;

int main() {

	map<string, int> m;
	m["TV"] = 100;
	m["Laptop"] = 200;
	m["Headphones"] = 200;
	m["Airpods"] = 150;
	m["Iphone"] = 220;
	m.insert({"Cam", 500});
	m.emplace("Camera", 600);
	m["Tablet"] = 110;
	m.erase("TV");
	for (auto p : m) {
		cout << p.first << "--" << p.second << endl;
	}


	if (m.find("Camera") != m.end()) {
		cout << "Count : " << m.count("Camera") << " " ;
		cout << "Found\n";
	} else {
		cout << "Not Found\n";
	}
}
