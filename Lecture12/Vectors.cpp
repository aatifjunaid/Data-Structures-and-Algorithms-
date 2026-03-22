#include<iostream>
#include <vector>
using namespace std;


//vector as argument
int solve(vector<int>b) {  //by default vectors are passed by value

}
int solve(vector<int>&b) {
}
int solve(vector<int>b) {  //by default vectors are passed by value

}


//vector can be treated as a datatype as well


int main() {
	vector<int>v{3, 32, 3, 4, 5};
	vector<int>v1(5, 1); //size 5 , initialised with 1
	vector<int>v2(10);

	solve(v2);
}