#include<iostream>
#include <climits>
using namespace std;

/*
	Whenever we want to make an variable/function/object/etc. in a scope
	we use const keyword.

	constant variables will always be initialised at the time of its definition.


*/

//global scope me constant
const N = 100;

int main() {
	// N++;//same error

	int N = 90; //this is allowed , because you are creating a new variable in another scope.
	const int x = 10;
	// x++;//not allowed

	if (true) {
		int x = 90; ///this is allowed because this is in different scope .
		x++;
	}


	//Static Keyword: Sometimes we want to define

}