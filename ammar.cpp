
#include "student.h"
#include <iostream>

Student::Student() {
    name = "N/A";
    age = 0;
    rollNo = 0;
    gpa = 0.0;
    cout << "Default constructor called for student." << endl;
}

Student::Student(string n, int a, int r, double g) {
    name = n;
    age = a;
    rollNo = r;
    gpa = g;
    cout << "Parameterized constructor called for " << name << "." << endl;
}

Student::~Student() {
    cout << "Destructor called for " << name << ". Object is being destroyed." << endl;
}

void Student::setName(string n) {
    name = n;
}

void Student::setAge(int a) {
    age = a;
}

void Student::setRollNo(int r) {
    rollNo = r;
}

void Student::setGpa(double g) {
    gpa = g;
}

string Student::getName() {
    return name;
}

int Student::getAge() {
    return age;
}

int Student::getRollNo() {
    return rollNo;
}

double Student::getGpa() {
    return gpa;
}

char Student::calculateGrade() {
    if (gpa >= 3.5) {
        return 'A';
    }
    else if (gpa >= 3.0) {
        return 'B';
    }
    else if (gpa >= 2.5) {
        return 'C';
    }
    else if (gpa >= 2.0) {
        return 'D';
    }
    else {
        return 'F';
    }
}

void Student::displayInfo() {
    cout << "Name: " << name << " | Age: " << age << " | Roll No: " << rollNo
        << " | GPA: " << gpa << " | Grade: " << calculateGrade() << endl;
}