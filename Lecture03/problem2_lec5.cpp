#include<iostream>
using namespace std;

int main() {
	char ch;
	char ch2;
	cin >> ch;

	int count;
	count = 0;

	while (cin.get(ch2)) {
		if (ch == ch2) {
			count++;
		}

	}
	cout << count << endl;
}