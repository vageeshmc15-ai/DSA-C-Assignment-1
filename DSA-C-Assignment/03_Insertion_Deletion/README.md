# Question 3: Insertion Deletion

## Aim
Insert an element at a given position and delete an element at a given position. 1 <= N <= 99; values within +/- 10^9; positions are 1-based and valid.

## Algorithm
Shift right to insert; shift left to delete from the updated array.

## Input format
N, N integers, insertion position and value, then deletion position.

## Complexity
O(n) time; O(1) auxiliary space.

## Sample execution
```text
Input:
4
10 20 30 40
2 15
4

Output:
After insertion: 10 15 20 30 40
After deletion: 10 15 20 40
```

## Files
- [Question](question.md)
- [C program](program.c)
- [Output](output.txt)
- [Submission PDF](submission.pdf)

## Run
```sh
gcc program.c -o program
./program
```
On Windows PowerShell use ` .\program.exe ` to run.

## Result
Compiled successfully with GCC and passed the sample test.
