# Question 5: Rotation

## Aim
Left rotate and right rotate an array. 1 <= N <= 1000.

## Algorithm
Use three reversals for each rotation; restore the original before right rotation.

## Input format
N, N integers, then nonnegative rotation count K. Both rotations use original array.

## Complexity
O(n) time; O(1) auxiliary space.

## Sample execution
```text
Input:
5
1 2 3 4 5
2

Output:
Left rotation: 3 4 5 1 2
Right rotation: 4 5 1 2 3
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
