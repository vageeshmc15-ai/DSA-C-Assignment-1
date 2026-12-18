#include <stdio.h>


int main(void) {
    int n, x;
    scanf("%d%d", &n, &x);
    long long current=x, best=x;
    for (int i=1; i<n; i++) {
        scanf("%d", &x);
        current=(current+x>x) ? current+x : x;
        if (current>best) best=current;
    }
    printf("%lld\n", best);
    return 0;
}
