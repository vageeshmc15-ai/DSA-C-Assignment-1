# Question 4: Frequency

## Aim
Count frequency of each element. 1 <= N <= 1000; values within +/- 10^9.

## Algorithm
Skip previously seen values and count occurrences of each new value.

## Input format
N followed by N integers.

## Complexity
O(n^2) time; O(1) auxiliary space.

## Sample execution
```text
Input:
6
2 3 2 4 3 2

Output:
2: 3
3: 2
4: 1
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
