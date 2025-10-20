#include <iostream>
#include "student.h"

int main() {
    cout << "--- Student Information System Prototype ---" << endl << endl;

    cout << "Creating Student 1 (Parameterized)..." << endl;
    Student student1("Ali", 20, 101, 3.8);

    cout << "\nCreating Student 2 (Parameterized)..." << endl;
    Student student2("Sara", 21, 102, 2.9);

    cout << "\nCreating Student 3 (Default)..." << endl;
    Student student3;
    cout << "Setting info for Student 3..." << endl;
    student3.setName("Bilal");
    student3.setAge(19);
    student3.setRollNo(103);
    student3.setGpa(3.2);

    cout << "\n--- Displaying Student Records ---" << endl;
    student1.displayInfo();
    student2.displayInfo();
    student3.displayInfo();
    cout << endl;

    cout << "--- Program finished. Destructors will be called now. ---" << endl;

    return 0;
}