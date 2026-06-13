#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class Student {
public:
    int rollNo;
    string name;
    float marks;
};

void addStudent() {
    Student s;

    cout << "\nEnter Roll Number: ";
    cin >> s.rollNo;

    cin.ignore();

    cout << "Enter Name: ";
    getline(cin, s.name);

    cout << "Enter Marks: ";
    cin >> s.marks;

    ofstream file("students.txt", ios::app);

    file << s.rollNo << endl;
    file << s.name << endl;
    file << s.marks << endl;

    file.close();

    cout << "\nStudent Added Successfully!\n";
}

void viewStudents() {

    ifstream file("students.txt");

    Student s;

    cout << "\n===== STUDENT RECORDS =====\n";

    while (file >> s.rollNo) {

        file.ignore();

        getline(file, s.name);

        file >> s.marks;

        cout << "\nRoll No : " << s.rollNo;
        cout << "\nName    : " << s.name;
        cout << "\nMarks   : " << s.marks;
        cout << "\n----------------------";
    }

    file.close();
}

void searchStudent() {

    int roll;
    bool found = false;

    cout << "\nEnter Roll Number: ";
    cin >> roll;

    ifstream file("students.txt");

    Student s;

    while (file >> s.rollNo) {

        file.ignore();

        getline(file, s.name);

        file >> s.marks;

        if (s.rollNo == roll) {

            cout << "\nStudent Found!";
            cout << "\nRoll No : " << s.rollNo;
            cout << "\nName    : " << s.name;
            cout << "\nMarks   : " << s.marks;

            found = true;
            break;
        }
    }

    if (!found)
        cout << "\nStudent Not Found!";

    file.close();
}

int main() {

    int choice;

    do {

        cout << "\n\n===== STUDENT MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Student";
        cout << "\n2. View Students";
        cout << "\n3. Search Student";
        cout << "\n4. Exit";
        cout << "\nEnter Choice: ";

        cin >> choice;

        switch (choice) {

        case 1:
            addStudent();
            break;

        case 2:
            viewStudents();
            break;

        case 3:
            searchStudent();
            break;

        case 4:
            cout << "\nProgram Ended.\n";
            break;

        default:
            cout << "\nInvalid Choice!";
        }

    } while (choice != 4);

    return 0;
}