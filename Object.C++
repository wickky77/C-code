#include <iostream>
#include <vector>
#include <string>

using namespace std;

// Student class
class Student {
private:
    // Attributes (data members)
    string id;
    string name;
    string course;
    vector<string> units;
    bool active;

public:
    // Constructor (used to initia welize object)
    Student(string studentId, string studentName, string studentCourse) {
        id = studentId;
        name = studentName;
        course = studentCourse;
        active = true;   // student is active by default
    }

    // Method to add a unit
    void addUnit(string unitName) {
        units.push_back(unitName);
        cout << unitName << " added successfully.\n";
    }

    // Method to remove a unit
    void removeUnit(string unitName) {
        for (int i = 0; i < units.size(); i++) {
            if (units[i] == unitName) {
                units.erase(units.begin() + i);
                cout << unitName << " removed successfully.\n";
                return;
            }
        }
        cout << "Unit not found.\n";
    }

    // Method to display student details
    void displayProfile() {
        cout << "\n----- STUDENT PROFILE -----\n";
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Course: " << course << endl;
        cout << "Units: ";

        for (int i = 0; i < units.size(); i++) {
            cout << units[i] << " ";
        }

        cout << "\nStatus: ";
        if (active)
            cout << "Active\n";
        else
            cout << "Inactive\n";
    }
};

// Main function
int main() {

    // Creating an object of Student class
    Student s1("SMA/IT/02456/024", "WICKLIFFE MWARABU", "BSc Computer Science");

    // Adding units
    s1.addUnit("OOP");
    s1.addUnit("Networking");

    // Removing a unit
    s1.removeUnit("OOP");

    // Display student details
    s1.displayProfile();

    return 0;
}
