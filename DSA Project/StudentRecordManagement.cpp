#include <iostream>
#include <string>
using namespace std;

/* =======================
   STRUCTURE
   ======================= */
struct Student {
    int id;
    string name;
    float marks;
};

/* =======================
   GLOBAL VARIABLES
   ======================= */
Student* students;
Student* admissionQueue;
Student* undoStack;

int maxStudents;
int countStudents = 0;

// Queue
int frontQ = 0, rearQ = -1, queueSize = 0;

// Stack
int top = -1;

/* =======================
   FUNCTION DECLARATIONS
   ======================= */
void addStudent();
void deleteStudent();
void undoDelete();
void displayStudents();

void sortMenu();
void bubbleSortByRoll();
void selectionSortByMarks();

void searchMenu();
void linearSearchByName();
void binarySearchByRoll();

void queueMenu();
void enqueueStudent();
void dequeueStudent();
void displayQueue();

/* =======================
   MAIN
   ======================= */
int main() {
    cout << "Enter number of students for this academic year: ";
    cin >> maxStudents;

    students = new Student[maxStudents];
    admissionQueue = new Student[maxStudents];
    undoStack = new Student[maxStudents];

    int choice;
    do {
        cout << "\n====== Student Record Management System ======\n";
        cout << "1. Add Student\n";
        cout << "2. Delete Student\n";
        cout << "3. Display Students\n";
        cout << "4. Sort Students\n";
        cout << "5. Search Student\n";
        cout << "6. Admission Waiting List (Queue)\n";
        cout << "7. Undo Last Delete (Stack)\n";
        cout << "8. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addStudent(); break;
            case 2: deleteStudent(); break;
            case 3: displayStudents(); break;
            case 4: sortMenu(); break;
            case 5: searchMenu(); break;
            case 6: queueMenu(); break;
            case 7: undoDelete(); break;
            case 8: cout << "Exiting program...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 8);

    delete[] students;
    delete[] admissionQueue;
    delete[] undoStack;
    return 0;
}

/* =======================
   BASIC OPERATIONS
   ======================= */

void addStudent() {
    if (countStudents >= maxStudents) {
        cout << "Student limit reached!\n";
        return;
    }

    cout << "Enter Roll Number: ";
    cin >> students[countStudents].id;

    cout << "Enter Name: ";
    cin.ignore();
    getline(cin, students[countStudents].name);

    cout << "Enter Marks: ";
    cin >> students[countStudents].marks;

    countStudents++;
    cout << "Student added successfully.\n";
}

void deleteStudent() {
    if (countStudents == 0) {
        cout << "No students to delete.\n";
        return;
    }

    int roll;
    cout << "Enter Roll Number to delete: ";
    cin >> roll;

    int index = -1;
    for (int i = 0; i < countStudents; i++) {
        if (students[i].id == roll) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        cout << "Student not found.\n";
        return;
    }

    // Push to stack (Undo)
    undoStack[++top] = students[index];

    for (int i = index; i < countStudents - 1; i++) {
        students[i] = students[i + 1];
    }

    countStudents--;
    cout << "Student deleted (can be undone).\n";
}

void undoDelete() {
    if (top == -1) {
        cout << "Nothing to undo.\n";
        return;
    }

    students[countStudents++] = undoStack[top--];
    cout << "Last deletion undone.\n";
}

void displayStudents() {
    if (countStudents == 0) {
        cout << "No students to display.\n";
        return;
    }

    cout << "\nRoll\tName\tMarks\n";
    for (int i = 0; i < countStudents; i++) {
        cout << students[i].id << "\t"
             << students[i].name << "\t"
             << students[i].marks << endl;
    }
}

/* =======================
   SORTING
   ======================= */

void sortMenu() {
    int choice;
    cout << "\n1. Sort by Roll Number (Bubble Sort)\n";
    cout << "2. Sort by Marks (Selection Sort)\n";
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) bubbleSortByRoll();
    else if (choice == 2) selectionSortByMarks();
    else cout << "Invalid choice.\n";
}

void bubbleSortByRoll() {
    for (int i = 0; i < countStudents - 1; i++)
        for (int j = 0; j < countStudents - i - 1; j++)
            if (students[j].id > students[j + 1].id)
                swap(students[j], students[j + 1]);

    cout << "Sorted by Roll Number.\n";
}

void selectionSortByMarks() {
    for (int i = 0; i < countStudents - 1; i++) {
        int min = i;
        for (int j = i + 1; j < countStudents; j++)
            if (students[j].marks < students[min].marks)
                min = j;
        swap(students[i], students[min]);
    }
    cout << "Sorted by Marks.\n";
}

/* =======================
   SEARCHING
   ======================= */

void searchMenu() {
    int choice;
    cout << "\n1. Linear Search (Name)\n";
    cout << "2. Binary Search (Roll No)\n";
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) linearSearchByName();
    else if (choice == 2) binarySearchByRoll();
    else cout << "Invalid choice.\n";
}

void linearSearchByName() {
    string name;
    cout << "Enter name to search: ";
    cin.ignore();
    getline(cin, name);

    for (int i = 0; i < countStudents; i++) {
        if (students[i].name == name) {
            cout << "Student found: "
                 << students[i].id << " "
                 << students[i].marks << endl;
            return;
        }
    }
    cout << "Student not found.\n";
}

void binarySearchByRoll() {
    int roll;
    cout << "Enter roll number to search: ";
    cin >> roll;

    int low = 0, high = countStudents - 1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (students[mid].id == roll) {
            cout << "Student found: "
                 << students[mid].name << " "
                 << students[mid].marks << endl;
            return;
        } else if (students[mid].id < roll)
            low = mid + 1;
        else
            high = mid - 1;
    }
    cout << "Student not found.\n";
}

/* =======================
   QUEUE
   ======================= */

void queueMenu() {
    int choice;
    do {
        cout << "\n1. Add to Waiting List\n";
        cout << "2. Admit Student\n";
        cout << "3. Display Waiting List\n";
        cout << "4. Back\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) enqueueStudent();
        else if (choice == 2) dequeueStudent();
        else if (choice == 3) displayQueue();
    } while (choice != 4);
}

void enqueueStudent() {
    if (queueSize == maxStudents) {
        cout << "Queue full.\n";
        return;
    }

    Student s;
    cout << "Enter Roll: ";
    cin >> s.id;
    cout << "Enter Name: ";
    cin.ignore();
    getline(cin, s.name);
    cout << "Enter Marks: ";
    cin >> s.marks;

    admissionQueue[++rearQ] = s;
    queueSize++;
    cout << "Added to waiting list.\n";
}

void dequeueStudent() {
    if (queueSize == 0) {
        cout << "Queue empty.\n";
        return;
    }

    Student s = admissionQueue[frontQ++];
    queueSize--;
    cout << "Admitted: " << s.name << endl;
}

void displayQueue() {
    if (queueSize == 0) {
        cout << "Queue empty.\n";
        return;
    }

    for (int i = frontQ; i <= rearQ; i++) {
        cout << admissionQueue[i].id << " "
             << admissionQueue[i].name << endl;
    }
}