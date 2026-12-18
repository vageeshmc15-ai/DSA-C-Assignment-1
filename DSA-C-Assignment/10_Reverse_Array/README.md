# Question 10: Reverse Array

## Aim
Reverse the array in-place using two pointers. 1 <= N <= 1000000; values within +/- 10^9. Print reversed elements separated by spaces.

## Algorithm
Swap the first and last elements, moving pointers inward until they meet.

## Input format
N followed by N integers.

## Complexity
O(n) time; O(1) auxiliary space.

## Sample execution
```text
Input:
5
1 2 3 4 5

Output:
5 4 3 2 1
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
