#include <stdio.h>


int main(void) {
    int n, x;
    long long sum=0;
    scanf("%d", &n);
    for (int i=0; i<n; i++)
        for (int j=0; j<n; j++) {
            scanf("%d", &x);
            if (i+j==n-1) sum+=x;
        }
    printf("%lld\n", sum);
    return 0;
}
