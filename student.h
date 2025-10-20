

#pragma once
#include <string>
#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int age;
    int rollNo;
    double gpa;

public:
    Student();
    Student(string n, int a, int r, double g);
    ~Student();

    void setName(string n);
    void setAge(int a);
    void setRollNo(int r);
    void setGpa(double g);

    string getName();
    int getAge();
    int getRollNo();
    double getGpa();

    char calculateGrade();
    void displayInfo();
};