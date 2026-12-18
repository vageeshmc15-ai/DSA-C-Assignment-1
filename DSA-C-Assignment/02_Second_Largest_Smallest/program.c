#include <stdio.h>


int main(void) {
    int n, a[1000];
    scanf("%d", &n);
    for (int i=0; i<n; i++) scanf("%d", &a[i]);
    int lo=a[0], hi=a[0];
    for (int i=1; i<n; i++) {
        if (a[i]<lo) lo=a[i];
        if (a[i]>hi) hi=a[i];
    }
    if (lo==hi) { puts("Not enough distinct values"); return 0; }
    int secondLo=hi, secondHi=lo;
    for (int i=0; i<n; i++) {
        if (a[i]>lo && a[i]<secondLo) secondLo=a[i];
        if (a[i]<hi && a[i]>secondHi) secondHi=a[i];
    }
    printf("Second largest: %d\nSecond smallest: %d\n", secondHi, secondLo);
    return 0;
}
