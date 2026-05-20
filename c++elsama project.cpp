#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

// ====================== HOSTEL ENTITY ======================
class Student {
public:
    int id;
    string name;
    string course;
    int roomNumber;

    Student(int i, string n, string c, int r) {
        id = i;
        name = n;
        course = c;
        roomNumber = r;
    }

    void displayStudent() {
        cout << left << setw(10) << id
             << setw(20) << name
             << setw(20) << course
             << setw(10) << roomNumber << endl;
    }
};

// ====================== HOSTEL MANAGER ======================
class HostelManager {
private:
    vector<Student> students;

public:

    // ADD STUDENT
    void addStudent() {

        int id, room;
        string name, course;

        cout << "\nEnter Student ID: ";
        cin >> id;

        cin.ignore();

        cout << "Enter Student Name: ";
        getline(cin, name);

        cout << "Enter Course: ";
        getline(cin, course);

        cout << "Enter Room Number: ";
        cin >> room;

        // Check if room is already occupied
        for (Student s : students) {
            if (s.roomNumber == room) {
                cout << "Room already occupied.\n";
                return;
            }
        }

        Student newStudent(id, name, course, room);
        students.push_back(newStudent);

        cout << "Student allocated hostel successfully.\n";
    }

    // DISPLAY ALL STUDENTS
    void displayStudents() {

        if (students.empty()) {
            cout << "\nNo students allocated.\n";
            return;
        }

        cout << "\n=========== HOSTEL RECORDS ===========\n";

        cout << left << setw(10) << "ID"
             << setw(20) << "NAME"
             << setw(20) << "COURSE"
             << setw(10) << "ROOM" << endl;

        cout << "------------------------------------------------------\n";

        for (Student s : students) {
            s.displayStudent();
        }
    }

    // SEARCH STUDENT
    void searchStudent() {

        int searchId;
        bool found = false;

        cout << "\nEnter Student ID to search: ";
        cin >> searchId;

        for (Student s : students) {

            if (s.id == searchId) {

                cout << "\nStudent Found:\n";

                cout << left << setw(10) << "ID"
                     << setw(20) << "NAME"
                     << setw(20) << "COURSE"
                     << setw(10) << "ROOM" << endl;

                s.displayStudent();

                found = true;
                break;
            }
        }

        if (!found) {
            cout << "Student not found.\n";
        }
    }

    // REMOVE STUDENT
    void removeStudent() {

        int removeId;
        bool found = false;

        cout << "\nEnter Student ID to remove: ";
        cin >> removeId;

        for (auto it = students.begin(); it != students.end(); ++it) {

            if (it->id == removeId) {

                students.erase(it);

                cout << "Student removed successfully.\n";

                found = true;
                break;
            }
        }

        if (!found) {
            cout << "Student not found.\n";
        }
    }

    // CHECK AVAILABLE ROOMS
    void availableRooms() {

        int totalRooms;

        cout << "\nEnter Total Number of Rooms: ";
        cin >> totalRooms;

        int occupied = students.size();
        int available = totalRooms - occupied;

        cout << "Occupied Rooms: " << occupied << endl;
        cout << "Available Rooms: " << available << endl;
    }
};

// ====================== MAIN FUNCTION ======================
int main() {

    HostelManager hostel;

    int choice;

    do {

        cout << "\n========== HOSTEL ACCOMMODATION SYSTEM ==========\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Remove Student\n";
        cout << "5. Check Available Rooms\n";
        cout << "6. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                hostel.addStudent();
                break;

            case 2:
                hostel.displayStudents();
                break;

            case 3:
                hostel.searchStudent();
                break;

            case 4:
                hostel.removeStudent();
                break;

            case 5:
                hostel.availableRooms();
                break;

            case 6:
                cout << "Exiting system...\n";
                break;

            default:
                cout << "Invalid choice.\n";
        }

    } while(choice != 6);

    return 0;
}
