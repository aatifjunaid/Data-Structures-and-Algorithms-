#include<iostream>
using namespace std;

int main() {
	char ch;
	while (cin.get(ch)) {
		if (ch >= 'a' and ch <= 'z') {
			ch = ch - 32;
			cout << ch;
		} else if (ch >= 'A' and ch <= 'Z') {
			ch = ch + 32;
			cout << ch;
		} else {
			cout << ch;
		}

	}

}