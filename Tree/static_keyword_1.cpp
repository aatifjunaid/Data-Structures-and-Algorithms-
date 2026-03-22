#include<iostream>
#include <climits>
using namespace std;

void F(int i) {
	if (i == 5) {
		return ;
	}

	static int x = 90; //only executed once , and available for every function call.
	x++; //changes are in static variable... so its available for every next recursion...
	//this variable becomes global for all the recursions of this function.(though not in mian fucntion scope)
	cout << x << endl;
	F(i + 1);
	return ;
}

int main() {
	F(0);
	cout << endl;
	F(2);
}