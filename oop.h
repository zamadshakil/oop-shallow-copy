#pragma once
#include <iostream>
using namespace std;

class Student {
private:
	string *name, *major;
	int *age;
public:
	Student();
	Student(string &n, string &m, int &a);
	Student(const Student& s);
	~Student();
};

