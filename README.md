📘 C Programming — Array & Matrix Practice

This repository contains multiple C programs based on 1D and 2D arrays, covering negative number extraction, largest element search, transpose matrix, and row/column sum logic.
These programs help beginners strengthen their fundamentals in arrays, loops, and matrix operations.

📂 Programs Included
✅ Q1: Print Negative Elements From Array

Reads n integers from the user and prints only the negative values.

Features

Dynamic array using variable length array (VLA)

Loop-based element scanning

Checks values < 0


✅ Q2: Find the Largest Element in a 2D Array

Reads a matrix from the user and finds the maximum value.

Features

Uses nested loops

Tracks max element

Works for any matrix size (MxN)


✅ Q3: Display the Transpose of a Matrix

Reads a matrix and prints its transpose.

Features

Prints matrix elements column-wise

Uses nested loops

Demonstrates matrix traversal logic


✅ Q4: Sum of Each Row & Column (2D Array)

Reads a matrix and calculates:
✔ Sum of each row
✔ Sum of each column

Features

Row-wise & column-wise traversal

Independent sum variables

Clean formatted output

🧪 Sample Input/Output

Q1 — Negative Elements Example
Enter size of array: 5
Enter array elements:
10 -4 7 -9 3

Negative elements:
-4 -9


Q2 — Largest Element Example
Largest element is: 89


Q3 — Transpose Example
Original Matrix:
1 2 3
4 5 6

Transpose:
1 4
2 5
3 6


Q4 — Row & Column Sum Example
Row 1 sum = 15
Row 2 sum = 20

Column 1 sum = 7
Column 2 sum = 9
Column 3 sum = 19


🚀 How to Run

Compile using GCC:
gcc program-name.c -o output
./output
Example:
gcc Q2-largest-element.c -o largest
./largest


🛠️ Skills Practiced

1D & 2D arrays

Nested loops

Matrix traversal

Conditional logic

Dynamic array size using VLA

📌 Author
Charmee Paneliya
Learning & practicing C programming through hands-on exercises.


