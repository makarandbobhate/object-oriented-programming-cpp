/**
 * @file practical 13.cpp
 * @author Makarand Pankaj Bobhate (Roll No: 09, Div: 5)
 * @institution MIT ADT University, School of AI
 * @course Object Oriented Programming (OOPS)
 * @brief Practical 13: Persistent Student Record System (File Handling - ofstream & ifstream)
 */

#include <fstream>
#include <iostream>
#include <string>

using namespace std;

int main() {
    int roll;
    string name;
    float marks;

    // Writing student details into a file
    ofstream file("student.txt", ios::app);
    if (!file) {
        cout << "Could not open student.txt for writing." << endl;
        return 1;
    }

    cout << "Enter Roll Number: ";
    cin >> roll;

    cout << "Enter Student Name: ";
    cin >> ws;
    getline(cin, name);

    cout << "Enter Marks: ";
    cin >> marks;

    file << roll << endl;
    file << name << endl;
    file << marks << endl;

    file.close();

    cout << "\nStudent record saved successfully!" << endl;

    // Reading student details from the file
    ifstream readFile("student.txt");
    if (!readFile) {
        cout << "Could not open student.txt for reading." << endl;
        return 1;
    }

    cout << "\nStudent Records:" << endl;

    while (readFile >> roll) {
        readFile >> ws;
        getline(readFile, name);
        readFile >> marks;

        cout << "\nRoll Number: " << roll;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }

    readFile.close();

    return 0;
}
