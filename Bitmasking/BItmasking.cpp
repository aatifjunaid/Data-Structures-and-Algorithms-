#include<iostream>
#include <climits>
#include<vector>
#include<string>

using namespace std;

int main() {
	string s;
	cin >> s;
	vector<string>answer;
	int n = s.size();
	for (int mask = 0; mask < (1 << n); mask++) {
		string subset = "";
		for (int j = 0; j < n; j++) {
			if (mask & (1 << j)) {
				subset += s[j];
			}
		}
		answer.push_back(subset);
	}
	for (int i = 0; i < answer.size(); i++) {
		if (answer[i] == "") {
			cout << "Empty" << " ";
			continue;
		}
		cout << answer[i] << " ";
	}
}