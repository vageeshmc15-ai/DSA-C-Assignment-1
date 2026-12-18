# Question 2: Second Largest Smallest

## Aim
Find distinct second largest and second smallest values. 2 <= N <= 1000; values within +/- 10^9; at least two distinct values needed.

## Algorithm
Track minimum and maximum, then find the closest distinct values to each.

## Input format
N followed by N integers.

## Complexity
O(n) time; O(1) auxiliary space.

## Sample execution
```text
Input:
6
5 1 5 3 1 4

Output:
Second largest: 4
Second smallest: 3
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
