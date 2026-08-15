#include "student.h"
#include <iomanip>

// Default Constructor
Student::Student() {
    rollNo = 0;
    name = "";
    branch = "";
    cgpa = 0.0;
    for (int i = 0; i < 5; i++)
        marks[i] = 0.0;
}
  
// Parameterized Constructor
Student::Student(int roll, string n, string b, float m[]) {
    rollNo = roll;
    name = n;
    branch = b;
    for (int i = 0; i < 5; i++)
        marks[i] = m[i];
    calculateCGPA();
}

// Getters
int Student::getRollNo() { return rollNo; }
string Student::getName() { return name; }
string Student::getBranch() { return branch; }
float Student::getCGPA() { return cgpa; }
float* Student::getMarks() { return marks; }

// Setters
void Student::setName(string n) { name = n; }
void Student::setBranch(string b) { branch = b; }
void Student::setMarks(float m[]) {
    for (int i = 0; i < 5; i++)
        marks[i] = m[i];
    calculateCGPA();
}

// Calculate CGPA (out of 10)
void Student::calculateCGPA() {
    float total = 0;
    for (int i = 0; i < 5; i++)
        total += marks[i];
    cgpa = (total / 500.0) * 10.0;  // 5 subjects x 100 marks
}

// Display Student Info
void Student::displayInfo() {
    string subjects[] = {"Maths", "DSA", "OOP", "DBMS", "English"};
    cout << "\n-----------------------------------------" << endl;
    cout << "Roll No : " << rollNo << endl;
    cout << "Name    : " << name << endl;
    cout << "Branch  : " << branch << endl;
    cout << "\nSubject Marks:" << endl;
    for (int i = 0; i < 5; i++)
        cout << "  " << subjects[i] << " : " << marks[i] << "/100" << endl;
    cout << fixed << setprecision(2);
    cout << "\nCGPA    : " << cgpa << "/10" << endl;
    cout << "-----------------------------------------" << endl;
}

// Take Input from User
void Student::inputDetails() {
    cout << "Enter Roll No   : "; cin >> rollNo;
    cin.ignore();
    cout << "Enter Name      : "; getline(cin, name);
    cout << "Enter Branch    : "; getline(cin, branch);
    cout << "Enter marks for 5 subjects (out of 100):" << endl;
    string subjects[] = {"Maths", "DSA", "OOP", "DBMS", "English"};
    for (int i = 0; i < 5; i++) {
        cout << "  " << subjects[i] << " : ";
        cin >> marks[i];
    }
    calculateCGPA();
}