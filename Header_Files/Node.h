#include<iostream>
#include <climits>
using namespace std;


template<typename T>
class Node {
public:
	T data ;
	Node *next;

	Node() {
		next = nullptr;
	}
	//parametrised Constructor
	Node(T data) {
		this->data = data ;
		next = NULL;
	}
};


