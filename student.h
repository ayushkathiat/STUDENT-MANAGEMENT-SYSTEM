#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    string branch;
    float marks[5];  // 5 subjects
    float cgpa;

public:
    // Constructor
    Student();
    Student(int roll, string n, string b, float m[]);

    // Getters
    int getRollNo();
    string getName();
    string getBranch();
    float getCGPA();
    float* getMarks();

    // Setters
    void setName(string n);
    void setBranch(string b);
    void setMarks(float m[]);

    // Functions
    void calculateCGPA();
    void displayInfo();
    void inputDetails();
};

#endif