# Hostel Management System — Project Vlog Script

**Target Duration:** 6–7 Minutes

## 0:00–1:00 — Introduction

[SHOW: Project folder or project title on screen]

"Assalam-o-Alaikum and hello everyone.

My name is Suraksha Jeevani, and today I am going to present my Computer Programming project, which is titled **Hostel Management System**.

This project is developed as part of my Computer Programming course at Sukkur IBA University under the supervision of **Sir M. Irfan Younas Mughal**.

The main purpose of this project is to manage student records and hostel room information through a simple computer program.

In this presentation, I will explain the purpose of my project, its main features, the programming concepts I have used, and how the system works."

## 1:00–2:00 — Project Overview and Objectives

[SHOW: README.md or project overview]

"First, let me explain the overview of my project.

In a hostel, many students live in different rooms. It is important to maintain their information and keep track of room availability.

Managing these records manually can take time and may create problems when searching for student information.

To make this process easier, I developed a Hostel Management System using C++.

This system provides different options through a menu. The user can add a new student, display all student records, search for a student, allocate a room, vacate a room and delete a student record.

Each student record contains a student ID, student name, department and room number.

The main objective is to make basic hostel record management simple, organized and easy to use."

## 2:00–2:40 — Flowchart and Working

[SHOW: Your flowchart]

"Now, I will briefly explain the working of my program through this flowchart.

First, the program starts and loads the previously saved student records from the file.

After that, the main menu is displayed on the screen.

The user selects an option according to the required operation.

The program performs the selected operation and then displays the menu again.

This process continues until the user selects the Exit option.

The flowchart shows the overall sequence and logic of my program."

## 2:40–4:30 — Live Demonstration

[SHOW: Run main.cpp in Dev-C++]

"Now, I will demonstrate my Hostel Management System.

When I run the program, the main menu appears on the screen.

It contains different options for managing student records.

First, I will select option one to add a new student.

[SHOW: Add Student]

The program asks for the student ID, name and department. After entering the required information, the student record is added successfully.

Now, I will select option two to display all students.

[SHOW: Display Students]

Here, we can see the student records that have been added to the system.

Next, I will select option three to search for a student using their ID.

[SHOW: Search Student]

The program searches for the entered ID. If the student exists, it displays the student's information. If the student does not exist, it displays a student not found message.

Now, I will select option four to allocate a room.

[SHOW: Allocate Room]

The program checks whether the student exists and whether the selected room is available. If the room is available, it is assigned to the student.

After that, I will select option five to vacate a room.

[SHOW: Vacate Room]

This option removes the room assignment from the selected student's record.

Finally, option six is used to delete a student record.

[SHOW: Delete Student]

The program searches for the student and deletes the record if it exists.

These options help the user manage basic student and room information."

## 4:30–5:50 — Explanation of C++ Code

[SHOW: main.cpp]

"Now, I will explain some important parts of my C++ code.

First, I have used a structure named Student.

This structure contains four data members: student ID, name, department and room number.

A structure helps us store related information together.

I have also used an array of structures to store multiple student records. The maximum capacity of the array is 100 students.

I have created different user-defined functions to perform different tasks.

For example, the addStudent function adds a new student, the displayStudents function displays all records, and the searchStudent function searches for a student.

I have also used the findStudent function to search for a student using linear search.

The allocateRoom function checks whether a student exists and whether the room is available before assigning it.

I have used loops, if-else statements and a switch statement to control the program.

The do-while loop is used to display the menu repeatedly until the user selects Exit."

## 5:50–6:30 — File Handling and Testing

[SHOW: students.txt and relevant code]

"Another important feature of my project is file handling.

I have used a text file named students.txt to save student records.

The saveToFile function writes the records into the file, while the loadFromFile function reads previously saved records when the program starts.

This means that student records are not lost when the program is closed.

I also tested different operations, such as adding students, searching records, allocating rooms, vacating rooms and deleting records.

I tested invalid inputs and duplicate student IDs to check whether the program handles common errors correctly."

## 6:30–7:00 — Limitations and Conclusion

[SHOW: Project folder or final program screen]

"Like every basic project, my system also has some limitations.

It supports a maximum of 100 student records and uses a text file instead of an online database. It also does not include a login system or hostel fee management.

In the future, these features can be added to improve the system.

Overall, developing this project helped me understand important C++ concepts such as variables, conditions, loops, functions, arrays, structures and file handling.

It also helped me understand how programming can be used to solve real-life problems.

Thank you, Sir M. Irfan Younas Mughal, for your guidance."

