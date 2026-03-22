#include<iostream>
#include <climits>
#include<stack>
#include<vector>
#include<string>
using namespace std;

string texteditor(vector<vector<string>>& operations) {
	stack<char>left, right;
	for (auto& operation : operations) {
		string cmd = operation[0];
		if (cmd == "Insert") {
			string insertStr = operation[1];
			for (char ch : insertStr) {
				left.push(ch);
			}
		} else if (cmd == "left") {
			int move = stoi(operation[1]);
			while (move-- and !left.empty()) {
				right.push(left.top());
				left.pop();
			}
		} else if (cmd == "right") {
			int move = stoi(operation[1]);
			while (move-- and !right.empty()) {
				left.push(right.top());
				right.pop();
			}

		} else if (cmd == "Backspace") {
			int move = stoi(operation[0]);
			while (move-- and !left.empty()) {
				left.pop();
			}
		} else if (cmd == "Delete") {
			int move = stoi(operation[0]);
			while (move-- and !right.empty()) {
				right.pop();
			}
		} else if (cmd == "Print") {
			stack<char>temp = left;
			stack<char>rev;
			string result = "";
			int move = stoi(operation[1]);
			while (move-- and !temp.empty()) {
				rev.push(temp.top());
				temp.pop();
			}
			while (!rev.empty()) {
				result += rev.top();
				rev.pop();
			}
			stack<char>rcopy = right;
			while (move-- and !rcopy.empty()) {
				result += recopy.top();
				rcopy.pop();
			}
			cout << result << endl;
		}
	}
}

int main() {

}