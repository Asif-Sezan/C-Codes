#include <iostream>
#include <string>
using namespace std;


struct Student {
    int id;
    string name;
    float cgpa;
};


void inputStudent(Student &s) {
    cout << "Enter Student ID: ";
    cin >> s.id;
    cin.ignore();

    cout << "Enter Student Name: ";
    getline(cin, s.name);

    cout << "Enter CGPA: ";
    cin >> s.cgpa;
}


void displayStudent(Student &s) {
    cout << "\nStudent Information:" << endl;
    cout << "ID: " << s.id << endl;
    cout << "Name: " << s.name << endl;
    cout << "CGPA: " << s.cgpa << endl;
}


void calculateGrade(Student &s) {
    cout << "Grade: ";
    if (s.cgpa >= 3.75) cout << "A" << endl;
    else if (s.cgpa >= 3.50) cout << "B+" << endl;
    else if (s.cgpa >= 3.00) cout << "B" << endl;
    else if (s.cgpa >= 2.50) cout << "C" << endl;
    else cout << "F" << endl;
}


int main() {
    Student s1, s2;

    cout << "Enter details for Student 1:\n";
    inputStudent(s1);

    cout << "\nEnter details for Student 2:\n";
    inputStudent(s2);


    cout << "Student 1 Details: ";
    displayStudent(s1);
    calculateGrade(s1);

    cout << "Student 2 Details: ";
    displayStudent(s2);
    calculateGrade(s2);

    return 0;
}
