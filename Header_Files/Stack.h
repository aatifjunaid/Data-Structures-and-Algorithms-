#include<iostream>
#include <climits>
#define MAX 1000;
using namespace std;

template<typename T>
class Stack {
public:

	//we have to store so either array or vector ; or any other contianer which mimic /has same properties ... the property should remain same.


	T a[MAX];


	T topofstack;  //this is going to store the index of array which will contain the top element acc to user .


	Stack() {
		topofstack = -1; //initially there are no elements

	}

	void push() {
		if (topofstack >= MAX - 1) {
			cout << "Stack Overflow" << endl;
			return;
		}

		topofstack++;
		a[topofstack] = value;
		return;

	}

	bool empty() {
		if (topofstack == -1) {
			return true;
		} else {
			return false;
		}
	}

	void pop() {
		if (topofstack == -1) {
			return ;
		} else {
			topofstack--;
		}
	}

	int top() {
		if (topofstack == -1) {
			return -1;
		} else {
			return a[topofstack];
		}
	}

};





