#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Student {
   int id;
   string name;
   string department;
   float gpa;
};

vector<Student> students;

// Function to add a student
void addStudent() {
   Student s;
   cout << "\nEnter Student ID: ";
   cin >> s.id;
   cout << "Enter Name: ";
   cin.ignore();
   getline(cin, s.name);
   cout << "Enter Department: ";
   getline(cin, s.department);
   cout << "Enter GPA: ";
   cin >> s.gpa;

   students.push_back(s);
   cout << "Student added successfully!\n";
}

// Function to display all students
void displayStudents() {
   if (students.empty()) {
       cout << "\nNo students found.\n";
       return;
   }
 cout << "\nList of Students:\n";
   for (const auto& s : students) {
       cout << "ID: " << s.id
            << ", Name: " << s.name
            << ", Department: " << s.department
            << ", GPA: " << s.gpa << endl;
   }
}
// Function to search for a student by ID
void searchStudent() {
   int id;
   cout << "\nEnter Student ID to search: ";
   cin >> id;

   for (const auto& s : students) {
       if (s.id == id) {
           cout << "Student found: "
                << "Name: " << s.name
                << ", Department: " << s.department
                << ", GPA: " << s.gpa << endl;
           return;
       }
   }
   cout << "Student with ID " << id << " not found.\n";
}
// Function to delete a student by ID
void deleteStudent() {
   int id;
   cout << "\nEnter Student ID to delete: ";
   cin >> id;

   for (auto it = students.begin(); it != students.end(); ++it) {
       if (it->id == id) {
           students.erase(it);
           cout << "Student deleted successfully.\n";
     return;
       }
   }
   cout << "Student with ID " << id << " not found.\n";
}


// Main menu
void menu() {
   int choice;
   do {
       cout << "\n----- Student Management System -----\n";
       cout << "1. Add Student\n";
       cout << "2. Display Students\n";
       cout << "3. Search Student\n";
       cout << "4. Delete Student\n";
       cout << "5. Exit\n";
       cout << "Enter your choice: ";
       cin >> choice;

       switch (choice) {
           case 1: addStudent(); break;
           case 2: displayStudents(); break;
           case 3: searchStudent(); break;
           case 4: deleteStudent(); break;
           case 5: cout << "Exiting...\n"; break;
           default: cout << "Invalid choice. Try again.\n";
       }
   } while (choice != 5);
}

int main() {
   menu();
   return 0;
}
