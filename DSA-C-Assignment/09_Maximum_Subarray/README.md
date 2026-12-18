# Question 9: Maximum Subarray

## Aim
Find the largest sum of a nonempty contiguous subarray. 1 <= N <= 100000; values within +/- 10000.

## Algorithm
Kadane: extend the current subarray or restart at the current value; track the best sum.

## Input format
N followed by N integers.

## Complexity
O(n) time; O(1) auxiliary space.

## Sample execution
```text
Input:
9
-2 1 -3 4 -1 2 1 -5 4

Output:
6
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
