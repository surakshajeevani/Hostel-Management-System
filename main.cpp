#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include <limits>
using namespace std;

const int MAX = 100;

// Structure for student information
struct Student
{
    int id;
    string name;
    string department;
    int roomNumber;
};

// Function to read valid integer input
int readInteger(string message)
{
    int value;

    cout << message;

    while (!(cin >> value))
    {
        cout << "Invalid input! Enter a number: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    return value;
}

// Function to find student by ID
int findStudent(Student students[], int count, int id)
{
    for (int i = 0; i < count; i++)
    {
        if (students[i].id == id)
        {
            return i;
        }
    }

    return -1;
}

// Function to check room availability
bool isRoomAvailable(Student students[], int count, int room)
{
    for (int i = 0; i < count; i++)
    {
        if (students[i].roomNumber == room)
        {
            return false;
        }
    }

    return true;
}

// Function to save records in file
void saveToFile(Student students[], int count)
{
    ofstream file("students.txt");

    if (!file)
    {
        cout << "Error saving file!" << endl;
        return;
    }

    for (int i = 0; i < count; i++)
    {
        file << students[i].id << "|"
             << students[i].name << "|"
             << students[i].department << "|"
             << students[i].roomNumber << endl;
    }

    file.close();
}

// Function to load records from file
void loadFromFile(Student students[], int &count)
{
    ifstream file("students.txt");

    if (!file)
    {
        return;
    }

    string line;
    count = 0;

    while (getline(file, line) && count < MAX)
    {
        stringstream ss(line);
        string idText, roomText;
        Student temp;

        if (getline(ss, idText, '|') &&
            getline(ss, temp.name, '|') &&
            getline(ss, temp.department, '|') &&
            getline(ss, roomText))
        {
            stringstream idStream(idText);
            stringstream roomStream(roomText);

            if (idStream >> temp.id &&
                roomStream >> temp.roomNumber)
            {
                students[count] = temp;
                count++;
            }
        }
    }

    file.close();
}

// Function to add student
void addStudent(Student students[], int &count)
{
    if (count >= MAX)
    {
        cout << "Student record limit reached!" << endl;
        return;
    }

    int id = readInteger("Enter Student ID: ");

    if (id <= 0)
    {
        cout << "Student ID must be a positive number!" << endl;
        return;
    }

    if (findStudent(students, count, id) != -1)
    {
        cout << "Student ID already exists!" << endl;
        return;
    }

    cout << "Enter Student Name: ";
    getline(cin, students[count].name);

    cout << "Enter Department: ";
    getline(cin, students[count].department);

    if (students[count].name.empty() ||
        students[count].department.empty())
    {
        cout << "Name and department cannot be empty!" << endl;
        return;
    }

    students[count].id = id;
    students[count].roomNumber = 0;

    count++;

    saveToFile(students, count);

    cout << "Student added successfully!" << endl;
}

// Function to display all students
void displayStudents(Student students[], int count)
{
    if (count == 0)
    {
        cout << "No student records found!" << endl;
        return;
    }

    cout << "\n===== STUDENT RECORDS =====" << endl;

    for (int i = 0; i < count; i++)
    {
        cout << "\nStudent ID: " << students[i].id << endl;
        cout << "Name: " << students[i].name << endl;
        cout << "Department: " << students[i].department << endl;

        if (students[i].roomNumber == 0)
        {
            cout << "Room: Not Allocated" << endl;
        }
        else
        {
            cout << "Room Number: " << students[i].roomNumber << endl;
        }
    }
}

// Function to search student
void searchStudent(Student students[], int count)
{
    int id = readInteger("Enter Student ID to search: ");

    int index = findStudent(students, count, id);

    if (index == -1)
    {
        cout << "Student not found!" << endl;
    }
    else
    {
        cout << "\nStudent Found!" << endl;
        cout << "ID: " << students[index].id << endl;
        cout << "Name: " << students[index].name << endl;
        cout << "Department: " << students[index].department << endl;

        if (students[index].roomNumber == 0)
        {
            cout << "Room: Not Allocated" << endl;
        }
        else
        {
            cout << "Room Number: " << students[index].roomNumber << endl;
        }
    }
}

// Function to allocate room
void allocateRoom(Student students[], int count)
{
    int id = readInteger("Enter Student ID: ");

    int index = findStudent(students, count, id);

    if (index == -1)
    {
        cout << "Student not found!" << endl;
        return;
    }

    if (students[index].roomNumber != 0)
    {
        cout << "Student already has a room!" << endl;
        return;
    }

    int room = readInteger("Enter Room Number: ");

    if (room <= 0)
    {
        cout << "Invalid room number!" << endl;
        return;
    }

    if (!isRoomAvailable(students, count, room))
    {
        cout << "Room is already occupied!" << endl;
        return;
    }

    students[index].roomNumber = room;

    saveToFile(students, count);

    cout << "Room allocated successfully!" << endl;
}

// Function to vacate room
void vacateRoom(Student students[], int count)
{
    int id = readInteger("Enter Student ID: ");

    int index = findStudent(students, count, id);

    if (index == -1)
    {
        cout << "Student not found!" << endl;
        return;
    }

    if (students[index].roomNumber == 0)
    {
        cout << "Student has no allocated room!" << endl;
        return;
    }

    students[index].roomNumber = 0;

    saveToFile(students, count);

    cout << "Room vacated successfully!" << endl;
}

// Function to delete student
void deleteStudent(Student students[], int &count)
{
    if (count == 0)
    {
        cout << "No student records available!" << endl;
        return;
    }

    int id = readInteger("Enter Student ID to delete: ");

    int index = findStudent(students, count, id);

    if (index == -1)
    {
        cout << "Student not found!" << endl;
        return;
    }

    for (int i = index; i < count - 1; i++)
    {
        students[i] = students[i + 1];
    }

    count--;

    saveToFile(students, count);

    cout << "Student record deleted successfully!" << endl;
}

// Main function
int main()
{
    Student students[MAX];

    int count = 0;
    int choice;

    loadFromFile(students, count);

    cout << "Welcome to Hostel Management System!" << endl;
    cout << count << " student record(s) loaded." << endl;

    do
    {
        cout << "\n===== HOSTEL MANAGEMENT SYSTEM =====" << endl;
        cout << "1. Add Student" << endl;
        cout << "2. Display All Students" << endl;
        cout << "3. Search Student" << endl;
        cout << "4. Allocate Room" << endl;
        cout << "5. Vacate Room" << endl;
        cout << "6. Delete One Student" << endl;
        cout << "0. Exit" << endl;

        choice = readInteger("Enter your choice: ");

        switch (choice)
        {
            case 1:
                addStudent(students, count);
                break;

            case 2:
                displayStudents(students, count);
                break;

            case 3:
                searchStudent(students, count);
                break;

            case 4:
                allocateRoom(students, count);
                break;

            case 5:
                vacateRoom(students, count);
                break;

            case 6:
                deleteStudent(students, count);
                break;

            case 0:
                cout << "Thank you for using Hostel Management System!" << endl;
                break;

            default:
                cout << "Invalid choice! Please try again." << endl;
        }

    } while (choice != 0);

    saveToFile(students, count);

    return 0;
}

