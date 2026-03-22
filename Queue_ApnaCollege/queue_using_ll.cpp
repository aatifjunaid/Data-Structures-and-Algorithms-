#include<iostream>
#include <climits>
using namespace std;

class Node {
public:
	int data;
	Node* next;
	Node(int val) {
		data = val;
		next = NULL;
	}
};
class Queue {
	Node* head;
	Node* tail;
public:
	Queue() {
		head = tail = NULL;
	}
	void push(int value) {
		Node* newNode = new Node(value);
		if (empty()) {
			head = tail = newNode;
		} else {
			tail->next = newNode;
			tail = newNode;
		}
	}
	bool empty() {
		return head == NULL;
	}
	int front() {
		if (empty()) {
			cout << "Queue is empty" << endl;
			return -1;
		}
		return head->data;
	}
	void pop() {
		if (empty()) {
			cout << "Queue is empty" << endl;
			return;
		}
		Node* temp = head;
		head = head->next;
		delete temp;
	}

};

int main() {
	Queue q;
	q.push(1);
	q.push(3);
	q.push(13);
	q.push(55);
	q.push(1);
	q.push(4);
	q.push(132);
	q.push(5);

	q.pop();
	while (!q.empty()) {
		cout << q.front() << " ";
		q.pop();
	}

}