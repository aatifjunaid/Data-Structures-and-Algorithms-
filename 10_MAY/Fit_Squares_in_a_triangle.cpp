#include<iostream>
#include <climits>
using namespace std;
int b;

int Func(int i) {
	cout << b / 4;
}

int main() {
	int t;
	for (int i = 0; i < t; i++) {
		cin >> b;
		cout << Func(b) << endl;
	}

}