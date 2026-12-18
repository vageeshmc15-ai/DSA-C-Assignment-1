# Question 7: Two Sum

## Aim
Return zero-based indices of two distinct elements adding to target. 2 <= N <= 10000; values and target within +/- 10^9; exactly one answer exists.

## Algorithm
Sort value-index pairs and move two pointers according to their sum.

## Input format
N, N integers, then target. Output two zero-based indices.

## Complexity
Typically O(n log n) time with qsort; O(n) storage for pairs. C does not guarantee qsort complexity.

## Sample execution
```text
Input:
4
2 7 11 15
9

Output:
0 1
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
