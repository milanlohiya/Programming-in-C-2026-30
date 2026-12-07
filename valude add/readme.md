# Value Added

- `vae1.c` — Student Records & CGPA Analyzer (structs, pointers, dynamic memory allocation, and file handling).

## Sample Output
```
lab-08@lab-08:~/Documents$ gcc vae1.c
lab-08@lab-08:~/Documents$ ./a.out
Enter number of students: 2
Enter details for Student 1:
Name: Aarav Sharma
Roll No: 101
Marks in Subject 1: 85
Marks in Subject 2: 90
Marks in Subject 3: 88
Enter details for Student 2:
Name: Priya Patel
Roll No: 102
Marks in Subject 1: 92
Marks in Subject 2: 95
Marks in Subject 3: 91
--- Student Records from File ---
RollNo  Name            Sub1    Sub2    Sub3    CGPA
101     Aarav Sharma    85.00   90.00   88.00   8.77
102     Priya Patel     92.00   95.00   91.00   9.27

Class Average CGPA: 9.02
Top Performer: Priya Patel (Roll No: 102) - CGPA: 9.27
```
