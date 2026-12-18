#include <stdio.h>


int main(void) {
    int n, a[1000];
    scanf("%d", &n);
    for (int i=0; i<n; i++) scanf("%d", &a[i]);
    for (int i=0; i<n; i++) {
        int j=0, count=0;
        while (j<i && a[j]!=a[i]) j++;
        if (j<i) continue;
        for (j=i; j<n; j++) if (a[j]==a[i]) count++;
        printf("%d: %d\n", a[i], count);
    }
    return 0;
}
