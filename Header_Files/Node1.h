
template<typename T>
class Node {
public:
	T data ;
	Node *next;
	Node *prev;

	node() {
		//default constructor
	}


	//parametrised Constructor
	node(T data) {
		this->data = data ;
		next = NULL;
		prev = NULL;
	}

	//reference: head and tail








};