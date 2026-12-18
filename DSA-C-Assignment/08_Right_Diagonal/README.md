# Question 8: Right Diagonal

## Aim
Find the sum of the right diagonal of a square matrix. 1 <= size <= 100.

## Algorithm
Sum entries where row + column equals N-1 (top-right to bottom-left).

## Input format
N followed by N rows of N integers.

## Complexity
O(n^2) time including input; O(1) auxiliary space.

## Sample execution
```text
Input:
3
1 2 3
4 5 6
7 8 9

Output:
15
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
