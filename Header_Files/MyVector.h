class Vector {
	//same name is not allowed so make it V.
	int *a; // a vector is a container made from dynamic array.
	int cs;//current Size
	int ts;//total size

public:
	//constructor : vector (same name)
	//default constructor
	vector() {
		cs = 0; //this can be viewed as index
		ts = 1;
		a = new int [ts];
	}

	//parametrised constructor
	//When user is giving size
	vector(int n) {
		cs = 0; //this can be viewed as index
		ts = 1;
		a = new int[n];
	}

	//member functions
	void push_back(int data) {
		if (cs == ts) {
			//you need to double the size of the vector ..
			int *b = a;
			a = new int[2 * ts];
			ts = ts * 2;
			//copy data from b to a
			for ( int i = 0; i < cs; i += 1) {
				a[i] = b[i];
			}
			delete[] b;
		}
		a[cs] = data;
		cs++;
	}

	int size() {
		return cs;
	}

	int capacity() {
		return ts;
	}

	void pop_back() {
		cs--;//not deleting the element , just not allowing to access it
	}
	int front() {
		return a[0];
	}

	int back() {
		return a[cs - 1];
	}

	int operator[](int i) {
		return a[i];
	}
};