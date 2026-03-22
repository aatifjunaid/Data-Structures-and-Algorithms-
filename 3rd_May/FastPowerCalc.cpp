#include<iostream>
#include <climits>
using namespace std;
int a, b;

int RFF(int x) {
	if (x == b) {
		return a;
	}

	//task and next stage
	int ans = a * RFF(x + 1);
}

int RBB(int x) {
	if (x == 1) {
		return a;
	}

	//task and next step
	int ans = a * RBB(x - 1);


}

int FP(int x) {
	if (b == 1) {
		return a;
	}

	int sa = FP(x / 2);
	if (x % 2 == 1) {
		return sa * sa * a ;
	} else {
		return sa * sa;
	}
}









int main() {

	cin >> a >> b;
	cout << RFF(1) << endl; //Basic Recursion from front
	cout << RBB(b) << endl; //Basic recursion from back
	cout << FP(b) << endl; //Fast Power from the end


}