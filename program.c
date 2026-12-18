#include <stdio.h>
int main(void) {
    int n, a[1000], k=0;
    scanf("%d", &n);
    for (int i=0; i<n; i++) scanf("%d", &a[i]);
    for (int i=0; i<n; i++) {
        int j=0;
        while (j<k && a[j]!=a[i]) j++;
        if (j==k) a[k++]=a[i];
    }
    n=k;
    for (int i=0; i<n; i++) printf("%d%s", a[i], i==n-1 ? "\n" : " ");
    return 0;
}
