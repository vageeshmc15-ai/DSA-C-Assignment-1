# Question 6: Unique Elements

## Aim
Print all unique elements (occurring exactly once). 1 <= N <= 1000; values within +/- 1000.

## Algorithm
Count values using an offset frequency array; print those with count one.

## Input format
N followed by N integers.

## Complexity
O(n + 2001) time; O(2001) auxiliary space.

## Sample execution
```text
Input:
6
1 2 2 3 4 4

Output:
1 3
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
