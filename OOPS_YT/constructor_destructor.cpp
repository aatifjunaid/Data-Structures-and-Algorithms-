#include<iostream>
#include <climits>
#include<string>
#include<algorithm>
#include<cstring>
using namespace std;


class Person {
public:
	string name;
	string place;
	int age;

	Person(string name, string place , int age) {
		cout << "This is parameterized Constructor of Parent class" << endl;
		this->name = name;
		this->age = age;
		this->place = place;
	}

	void getInfo() {
		cout << "Name :" << name << endl;
		cout << "Place :" << place << endl;
		cout << "Age :" << age << endl;
	}

	~Person() {
		cout << "This is default destructor of Parent class" << endl;
	}

};
// class baccha {
// public:
// 	int rollno;
// 	double* cgpaPTR;
// 	// double cgpa;
// 	string name;
// 	baccha() {

// 	}
// 	baccha(int rollno , double cgpa , string name) {
// 		this->rollno = rollno;
// 		this->name = name;
// 		cgpaPTR = new double(cgpa);
// 		// this->cgpa = cgpa;

// 	}
// 	// //shallow copy
// 	// baccha(baccha& obj) {
// 	// 	this->rollno = obj.rollno;
// 	// 	this->cgpaPTR = obj.cgpaPTR;
// 	// 	// this->cgpa = obj.cgpa;
// 	// 	this->name = obj.name;
// 	// }
// 	//deep copy
// 	baccha(baccha& obj) {
// 		rollno = obj.rollno;
// 		cgpaPTR = new double;
// 		*(cgpaPTR) = *obj.cgpaPTR;
// 		// this->cgpa = obj.cgpa;
// 		name = obj.name;
// 	}
// 	~baccha() {
// 		delete cgpaPTR;
// 	}

// 	void getInfo() {
// 		cout << "NAME : " << name << " ";
// 		cout << "ROLL_NO :" << rollno << " ";
// 		cout << "CGPA :" << *cgpaPTR << " ";
// 	}
// };

class Student: public Person {
public:
	int cgpa;
	int rollno;
	Student(string name , string place , int age , int cgpa , int rollno): Person(name , place , age) {
		this->rollno = rollno;
		this->cgpa = cgpa;
		cout << "This is default constructor of child class" << endl;
	}
	~Student() {
		cout << "This is default destructor of child class" << endl;
	}


};


int main() {
	// // Person p2("Aatif", "Dubai,UAE", 21);
	// // Student rl("Aatif", "Dubai", 21, 1234);
	// baccha student1(2662 , 8.2 , "Aatif");
	// baccha student2(student1);
	// *(student2.cgpaPTR) = 9.7;
	// student2.name = "AJ";
	// // student2.cgpa = 9.7;
	// student1.getInfo();
	// cout << endl;
	// student2.getInfo();


	cout << "Creating first Student object:\n";
	Student s("Aatif", "Delhi", 21, 1234, 9);

	cout << "\nCalling inherited function (from Person):\n";
	s.getInfo();

	cout << "\nCreating second Student object using base class pointer:\n";
	Person* ptr = new Student("Zoya", "Mumbai", 20, 5678, 8);

	cout << "\nCalling getInfo using base class pointer:\n";
	ptr->getInfo();  // won't show child info unless virtual

	delete ptr;  // should call child + parent destructors//first parent then child then parent, unlike usual.
}



