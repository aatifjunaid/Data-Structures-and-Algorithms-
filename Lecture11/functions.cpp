#include<iostream>
#include <climits>
using namespace std;


void Solve(int *p) { //or we can write p[] (same thing).
	//[]-->Overloaded (means, value of)

	cout << *(p + 0) << endl;
	*(p + 4) = 190;

}

int Length(char *ch) {

}

int main() {

	int a[] {3, 5, 6, 1, 7};
	cout << a << endl; //address of 0th index
	Solve(a);//Arrays are by default passed by reference.

	cout << a[4];



	char ch[] {"AATIF"}
	cout << Length(ch) << endl;
}