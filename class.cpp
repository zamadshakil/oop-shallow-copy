#include "oop.h"
Student::Student() {
		*name = "Unknown";
		*major = "Undeclared";
		*age = 0;
	}
Student::Student(string& n, string& m, int& a) {
		name = new string(n);
		major = new string(m);
		age = new int(a);
	}
Student::Student(const Student& s) {
	name = new string(*s.name);
	major = new string(*s.major);
	age = new int(*s.age);
}
Student::~Student() {
		delete name;
		delete major;
		delete age;
	}
