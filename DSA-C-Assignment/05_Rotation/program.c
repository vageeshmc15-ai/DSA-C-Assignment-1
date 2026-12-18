#include <stdio.h>

void reverse(int a[], int l, int r) {
    while (l<r) {
        int t=a[l]; a[l++]=a[r]; a[r--]=t;
    }
}

int main(void) {
    int n, a[1000], k;
    scanf("%d", &n);
    for (int i=0; i<n; i++) scanf("%d", &a[i]);
    scanf("%d", &k); k%=n;
    reverse(a,0,k-1); reverse(a,k,n-1); reverse(a,0,n-1);
    printf("Left rotation: ");
    for (int i=0; i<n; i++) printf("%d%s", a[i], i==n-1 ? "\n" : " ");
    reverse(a,0,n-1); reverse(a,0,k-1); reverse(a,k,n-1);
    reverse(a,0,n-1); reverse(a,0,k-1); reverse(a,k,n-1);
    printf("Right rotation: ");
    for (int i=0; i<n; i++) printf("%d%s", a[i], i==n-1 ? "\n" : " ");
    return 0;
}
