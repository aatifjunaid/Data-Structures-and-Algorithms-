#include<iostream>
#include <climits>
using namespace std;


template<typename T>
class Node {
public:
	T data ;
	Node*next;

	Node() {
		next = nullptr;
	}


	//parametrised Constructor
	Node(T data) {
		this->data = data ;
		next = NULL;
	}
};


template<typename T>
class LinkedList {
	Node<T>* head;
	Node<T>* tail;
public:
	LinkedList() {
		head = tail = nullptr;
	}

	void push_front(T val) { //O(1):TC
		Node<T>* newNode = new Node<T>(val);
		if (head == NULL) {
			head = tail = newNode;
		} else {
			newNode->next = head;
			head = newNode;
		}
	}

	void print() {//O(n)
		Node<T>* temp = head; //we are making use of temp here , becasue backward travel in a singly linked list is not possible. SO it can be problematic.
		while (temp != nullptr) {
			cout << temp->data << "-->";
			temp = temp->next;
		}
		cout << "NULL";
		return;
	}

	void push_back(T val) { //O(1) with tail.otherwise without tail:O(n)
		Node<T> *newNode = new Node<T>(val);
		if (head == NULL) {
			head = tail = newNode;
		} else {
			tail->next = newNode;
			tail = tail->next;

		}
	}

	void pop_front() {//O(1)
		if (head == NULL) {
			cout << "LL is empty" << endl;
		}
		Node<T>* temp = head;
		head = head->next;
		temp->next = NULL;
		delete temp;
	}

	void pop_back() {//O(n)
		if (head == NULL) {
			cout << "LL is empty" << endl;
		}
		Node<T>* temp = head;
		while (temp->next->next != nullptr) {
			temp = temp->next;
		}
		Node<T>* prevNode = temp;
		temp = temp->next;
		delete temp;
		prevNode->next = nullptr;

	}

	void insert(T val , int pos) {//O(n)
		if (pos < 0) {
			cout << "Invalid operation" << endl;
			return;
		}
		if (pos == 0) {
			push_front(val);
			return;
		}
		Node<T>* newNode = new Node<T>(val);
		Node<T>* temp = head;
		for (int i = 0; i < pos - 1; i++) {
			if (temp == NULL) {
				cout << "Invalid\n";
				return;
			}
			temp = temp->next;
		}
		newNode->next = temp->next;
		temp->next = newNode;
	}

	T Search(T val) {//O(n)
		Node<T> *temp = head;
		int idx = 0;
		while (temp != nullptr) {
			if (temp->data == val) {
				return idx;
			}
			temp = temp->next;
			idx++;
		}
		return -1;
	}



};

int main() {
	LinkedList<int> l;
	l.push_front(1);
	l.push_front(2);
	l.push_front(3);
	l.push_front(4);

	l.insert(1, 2);
	l.print();
	cout << l.Search(5);

}
