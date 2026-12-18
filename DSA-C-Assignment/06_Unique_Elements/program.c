#include <stdio.h>


int main(void) {
    int n, a[1000], freq[2001]={0};
    scanf("%d", &n);
    for (int i=0; i<n; i++) scanf("%d", &a[i]);
    for (int i=0; i<n; i++) freq[a[i]+1000]++;
    int first=1;
    for (int i=0; i<n; i++) if (freq[a[i]+1000]==1) {
        printf("%s%d", first ? "" : " ", a[i]); first=0;
    }
    puts("");
    return 0;
}
