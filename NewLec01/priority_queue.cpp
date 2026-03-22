#include<iostream>
#include<queue>
using namespace std;

//for priority queue , include<queue>


/*
	Container_Adapter: Priority_Queue( Heaps)/Queue with Priorities.

	made from heaps.


	Max/Min Priority.

	Max Heap/Min Heap:
	Max Priority Queue/Min :

	Max Heap/Max Priority Queue: Top Element of this
	heap will always be maximum of the bunch and this
	property is true for every subtree.(Rest of the nodes
	may be arranged regardless.But the top of a subtree/tree
	must be the max of all.)

	Heapify (log2(n)) -->when we pop the top element , we gotta
	arrange it again.

	3 5 7 1 2


			1        5
			       3    2



max priority queue:
priority_queue<int>
min:
priority_queue<int, vecto<int>,greater<int>>
*/






int main() {

	priority_queue<int>pq;//Max heap
	priority_queue<int, vector<int>, greater<int>>mpq;//Min Heap

	int n;
	cin >> n;

	for (int i = 0; i < n; i++) {
		int x;
		cin >> x;
		pq.push(x);
		mpq.push(x);
	}

	cout << pq.top() << endl;
	cout << mpq.top() << endl;

	cout << "----------" << endl;

	while (!pq.empty()) {
		cout << pq.top() << " ";
		pq.pop();
	}

	cout << endl;

	cout << "----------" << endl;


	while (!mpq.empty()) {
		cout << mpq.top() << " ";
		mpq.pop();
	}







}
