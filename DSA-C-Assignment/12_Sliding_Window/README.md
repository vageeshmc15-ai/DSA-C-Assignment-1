# Question 12: Sliding Window

## Aim
Find maximum sum of exactly K consecutive elements; return -1 if N<K. 1 <= K <= N <= 100000; values 0 to 10000.

## Algorithm
Compute first window sum, then add incoming and subtract outgoing elements.

## Input format
N and K, followed by N integers.

## Complexity
O(n) time; O(1) auxiliary space.

## Sample execution
```text
Input:
5 3
1 4 2 10 2

Output:
16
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
