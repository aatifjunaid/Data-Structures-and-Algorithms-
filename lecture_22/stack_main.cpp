#include<iostream>
#include <climits>
#include"../Header_Files/Stack.h";
using namespace std;

int main() {
	Stack<int>st;
	int n;
	cin >> n;
	for (int i = 0; i < n; i++) {
		int x;
		cin >> x;
		st.push(x);
	}

	//the only way to print out the elements
	while (!st.empty()) {
		cout << st.top() << " ";
		st.pop();
	}

}