# Question 1: Remove Duplicates

## Aim
Remove duplicate elements in an array. 1 <= N <= 1000; values within +/- 10^9.

## Algorithm
Scan the retained elements before adding each new value; preserve first occurrence order.

## Input format
N followed by N integers.

## Complexity
O(n^2) time; O(1) auxiliary space.

## Sample execution
```text
Input:
7
1 2 2 3 1 4 4

Output:
1 2 3 4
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
