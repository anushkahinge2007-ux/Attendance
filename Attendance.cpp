#include <iostream>
#include <string>

using namespace std;

struct Node {
    int day;
    char status; 
    Node* next;

    Node(int d, char s) {
        day = d;
        status = s;
        next = nullptr;
    }
};

class AttendanceList {
private:
    Node* head;

public:
    AttendanceList() {
        head = nullptr;
    }

    void insertAttendance(int day, char status) {
        status = toupper(status);
        if (status != 'P' && status != 'A') {
            cout << "Invalid status! Please enter 'P' for Present or 'A' for Absent.\n";
            return;
        }

        Node* newNode = new Node(day, status);
        
        if (head == nullptr) {
            head = newNode;
            cout << "Attendance for Day " << day << " inserted successfully.\n";
            return 0;
        }

        Node* temp = head;
        while (temp->next != nullptr) {
            if (temp->day == day) {
                cout << "Attendance for Day " << day << " already exists. Use update instead.\n";
                delete newNode;
                return;
            }
            temp = temp->next;
        }

        if (temp->day == day) {
            cout << "Attendance for Day " << day << " already exists. Use update instead.\n";
            delete newNode;
            return;
        }

        temp->next = newNode;
        cout << "Attendance for Day " << day << " inserted successfully.\n";
    }

    void updateAttendance(int day, char newStatus) {
        newStatus = toupper(newStatus);
        if (newStatus != 'P' && newStatus != 'A') {
            cout << "Invalid status! Please enter 'P' for Present or 'A' for Absent.\n";
            return;
        }

        Node* temp = head;
        while (temp != nullptr) {
            if (temp->day == day) {
                temp->status = newStatus;
                cout << "Attendance for Day " << day << " updated to " << newStatus << " successfully.\n";
                return;
            }
            temp = temp->next;
        }

        cout << "Day " << day << " not found in the attendance record.\n";
    }

    void calculateAttendance() {
        int presentCount = 0;
        int absentCount = 0;
        Node* temp = head;

        while (temp != nullptr) {
            if (temp->status == 'P') presentCount++;
            else if (temp->status == 'A') absentCount++;
            temp = temp->next;
        }

        cout << "\n--- Attendance Summary ---\n";
        cout << "Total Present Days : " << presentCount << "\n";
        cout << "Total Absent Days  : " << absentCount << "\n";
        cout << "--------------------------\n";
    }

    void displayAttendance() {
        if (head == nullptr) {
            cout << "The attendance record is empty.\n";
            return;
        }

        cout << "\n--- Complete Attendance Record ---\n";
        cout << "Day\tStatus\n";
        cout << "-----------------------------------\n";
        Node* temp = head;
        while (temp != nullptr) {
            cout << temp->day << "\t" << (temp->status == 'P' ? "Present (P)" : "Absent (A)") << "\n";
            temp = temp->next;
        }
        cout << "-----------------------------------\n";
    }
};

int main() {
    AttendanceList tracker;
    int choice, day;
    char status;

    do {
        cout << "\n=== STUDENT ATTENDANCE SYSTEM (Linked List) ===\n";
        cout << "1. Insert Attendance (End)\n";
        cout << "2. Update Attendance\n";
        cout << "3. Calculate Present & Absent Days\n";
        cout << "4. Display Attendance List\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter Day Number: ";
                cin >> day;
                cout << "Enter Status (P/A): ";
                cin >> status;
                tracker.insertAttendance(day, status);
                break;

            case 2:
                cout << "Enter Day Number to update: ";
                cin >> day;
                cout << "Enter New Status (P/A): ";
                cin >> status;
                tracker.updateAttendance(day, status);
                break;

            case 3:
                tracker.calculateAttendance();
                break;

            case 4:
                tracker.displayAttendance();
                break;

            case 5:
                cout << "Exiting program. Thank you!\n";
                break;Create a program to maintain daily attendance of students using a singly linked list.
Write functions to:
a. Insert attendance (P/A) at the end of the list
b. Update the attendance of a given day
c. Calculate total number of Present and Absent days
d. Display the complete attendance list

            default:
                cout << "Invalid choice! Please try again.\n";
        }
    } while (choice != 5);

    return 0;
}
