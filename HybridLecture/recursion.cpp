#include<iostream>
#include <climits>
using namespace std;

/*
	Task(Big Problem); I want to calculate 5^x.
	Smaller task : I want to calculate 5^x-1.
	f(1): I want to multiply 5 , (1-x) times , i.e x times
	f(2): I want to multiply 5 , (2-x) times , i.e x-1 times
	...
	f(x): I want to multiply 5 , x to x times , ie 1 time
	Recursive relation : f(1)=5*f(2);
	Base condition : f(x)=5 ;

	Steps :
	1.Identify the big problem
	2.Identify the smaller version of this big problem
	3.Identify the changing parameters
	4.Write the big and the smaller version of your problem in terms of changing
	  parameters i.e define your state .
	5.Try to co-relate the different states together and form a recursive relation.


	Terminology to learn : States , changing parameters , recursive tree,
	 recursive stack , recursive relation , base case.

*/
int x;
int f(int b) { //currently im solving for f(b) state
	if (b == x) {
		return 5;
	}
	//My task and next stage
	int ans = 5 * f(b + 1);
	return ans;

}


int main() {

	cin >> x;
	int ans = f(1);

	cout << ans << endl;
}