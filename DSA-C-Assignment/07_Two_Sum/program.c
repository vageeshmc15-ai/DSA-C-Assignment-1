#include <stdio.h>
#include <stdlib.h>

typedef struct { int v, idx; } Pair;
int compare(const void *x, const void *y) {
    int a=((const Pair*)x)->v, b=((const Pair*)y)->v;
    return (a>b)-(a<b);
}

int main(void) {
    int n, target;
    Pair a[10000];
    scanf("%d", &n);
    for (int i=0; i<n; i++) { scanf("%d", &a[i].v); a[i].idx=i; }
    scanf("%d", &target);
    qsort(a,n,sizeof(a[0]),compare);
    int l=0,r=n-1;
    while (l<r) {
        long long sum=(long long)a[l].v+a[r].v;
        if (sum==target) { printf("%d %d\n",a[l].idx,a[r].idx); break; }
        if (sum<target) l++; else r--;
    }
    return 0;
}
