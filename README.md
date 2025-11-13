# Students-Record-Management-System
Student Record Management System in C — Full Explanation
🧩 1. Introduction

The Student Record Management System (SRMS) is a C language project designed to store, manage, and process student information efficiently using file handling.

It replaces manual record-keeping by allowing users to:

Add student details

View all records

Search, update, delete records

Sort and count students

Save everything in a CSV file

🧠 2. Concepts Used

This project combines multiple C programming concepts:

Concept	Description
Structure (struct)	Groups student details like roll number, name, department, etc.
File Handling	Stores and retrieves data permanently from a .csv file using fopen, fprintf, fscanf, etc.
Loops	Infinite while(1) loop for menu repetition.
Conditional statements	if-else and switch for menu selection and logic control.
Strings	For storing student names and departments.
Functions	Each feature (Add, Delete, Update, etc.) is a separate function for modularity.
📘 3. Structure Definition
struct Student {
    int rollNo;
    char name[50];
    char section[10];
    char department[50];
};


This structure stores:

Roll Number (unique)

Name

Section

Department

⚙️ 4. Main Menu (Program Flow)

When the program runs, it shows this menu:

===== Student Record Management System =====
1. Add Student
2. Display Students
3. Search Student
4. Delete Student
5. Update Student
6. Sort Students (by Name or Roll No)
7. Show Total Students
8. Exit


You select an option by entering a number.

💾 5. File Handling (student.csv)

The system uses a CSV file to store data permanently:

1,John,Section A,Computer Science
2,Alice,Section B,Mechanical
3,Ravi,Section C,Electrical


Each line = 1 student record, with fields separated by commas.

Common file functions:
Function	Purpose
fopen()	Opens a file (in r, w, or a mode).
fprintf()	Writes formatted text to file.
fscanf() or fgets() + sscanf()	Reads data from file.
fclose()	Closes file after use.
remove()	Deletes a file.
rename()	Renames a file (used for update/delete operations).
🔧 6. Key Functionalities
🟩 (1) Add Student

Opens file in append mode ("a").

Gets student info and writes to file.

fprintf(fp, "%d,%s,%s,%s\n", s.rollNo, s.name, s.section, s.department);

🟦 (2) Display Students

Reads every line from student.csv.

Prints details in tabular form.

🟨 (3) Search Student

Scans file line-by-line using fgets() and sscanf().

Compares roll number.

🟥 (4) Delete Student

Copies all records except the chosen one into a new file (temp.csv).

Replaces old file with the new one.

🟧 (5) Update Student

Similar to delete.

If roll number matches, asks user for new name/section/department.

Writes updated data into temp file.

🟪 (6) Sort Students

Reads all records into an array of structs.

Uses Bubble Sort or strcmp() to sort alphabetically or by roll number.

🟫 (7) Count Students

Counts total lines (each student = one line).

📂 7. File Structure Example

File: student.csv

RollNo,Name,Section,Department
1,John,Section A,Computer Science
2,Alice,Section B,Mechanical
3,Ravi,Section C,Electrical
4,Sneha,Section D,Civil

📈 8. Sample Output
===== Student Record Management System (CSV) =====
1. Add Student Record
2. Display All Records
3. Search Student by Roll No
4. Delete Student by Roll No
5. Update Student Record
6. Sort Students by Name
7. Count Total Students
8. Exit
Enter your choice: 2

Roll No    Name                 Section    Department
---------------------------------------------------------
1          Hariom                B        Computer Science
2          onkar                 B        Computer Science
3          sangam                B        Computer Science

💡 9. Advantages

✅ Easy to manage large numbers of records
✅ Data is stored permanently in student.csv
✅ Can be opened in Excel or Notepad
✅ Modular, easy to extend (you can add GPA, address, etc.)
✅ Works on any OS supporting C

⚠️ 10. Limitations

No password protection

No GUI (text-based only)

Duplicate roll numbers not automatically checked

File-based (not database-backed)

🚀 11. Real-Life Applications

Used by schools or colleges for maintaining student info.

Can be expanded into a full management system with grades, attendance, etc.

Base for learning file handling and data management in C.

🧮 12. Future Enhancements

You can extend this project by adding:

Login/Password System (Admin)

Marks and GPA calculation

Department-wise filtering

Data export/import options

GUI using C graphics or GTK
