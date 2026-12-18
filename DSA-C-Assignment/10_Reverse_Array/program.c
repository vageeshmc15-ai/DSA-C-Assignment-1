#include <stdio.h>

void reverse(int a[], int l, int r) {
    while (l<r) {
        int t=a[l]; a[l++]=a[r]; a[r--]=t;
    }
}

int main(void) {
    int n; static int a[1000000];
    scanf("%d", &n);
    for (int i=0; i<n; i++) scanf("%d", &a[i]);
    reverse(a,0,n-1);
    for (int i=0; i<n; i++) printf("%d%s", a[i], i==n-1 ? "\n" : " ");
    return 0;
}
