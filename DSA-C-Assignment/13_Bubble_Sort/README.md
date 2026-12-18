# Question 13: Bubble Sort

## Aim
Sort an array in ascending order using bubble sort. 1 <= N <= 10000; values within +/- 100000.

## Algorithm
Compare adjacent elements and swap if out of order; stop early if no swaps occur.

## Input format
N followed by N integers.

## Complexity
O(n^2) worst-case time; O(n) best-case time; O(1) auxiliary space.

## Sample execution
```text
Input:
5
5 1 4 2 3

Output:
1 2 3 4 5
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
