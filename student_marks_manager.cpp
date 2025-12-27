#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int choice;
    int roll, marks;
    string name;

    do {
        cout << "\n--- Student Marks Manager ---\n";
        cout << "1. Add Student Marks\n";
        cout << "2. View Records\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            ofstream file("marks.txt", ios::app);

            cout << "Enter Roll Number: ";
            cin >> roll;
            cout << "Enter Student Name: ";
            cin >> name;
            cout << "Enter Marks: ";
            cin >> marks;

            file << roll << " " << name << " " << marks << endl;
            file.close();

            cout << "Record Added Successfully\n";
        }
        else if (choice == 2) {
            ifstream file("marks.txt");

            cout << "\nRoll  Name  Marks\n";
            while (file >> roll >> name >> marks) {
                cout << roll << "   " << name << "   " << marks << endl;
            }
            file.close();
        }

    } while (choice != 3);

    cout << "Program Ended\n";
    return 0;
}