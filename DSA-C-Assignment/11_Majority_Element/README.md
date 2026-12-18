# Question 11: Majority Element

## Aim
Find an element appearing more than N/2 times, or -1 if none exists. 1 <= N <= 100000; values within +/- 10^6.

## Algorithm
Boyer-Moore voting selects a candidate; a second pass verifies its frequency.

## Input format
N followed by N integers.

## Complexity
O(n) time; O(1) auxiliary space.

## Sample execution
```text
Input:
7
2 2 1 1 2 2 4

Output:
2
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
