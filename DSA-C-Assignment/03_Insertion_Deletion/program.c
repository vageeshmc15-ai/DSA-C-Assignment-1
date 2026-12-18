#include <stdio.h>


int main(void) {
    int n, a[100], pos, value;
    scanf("%d", &n);
    for (int i=0; i<n; i++) scanf("%d", &a[i]);
    scanf("%d%d", &pos, &value);
    for (int i=n; i>=pos; i--) a[i]=a[i-1];
    a[pos-1]=value; n++;
    printf("After insertion: ");
    for (int i=0; i<n; i++) printf("%d%s", a[i], i==n-1 ? "\n" : " ");
    scanf("%d", &pos);
    for (int i=pos-1; i<n-1; i++) a[i]=a[i+1];
    n--;
    printf("After deletion: ");
    for (int i=0; i<n; i++) printf("%d%s", a[i], i==n-1 ? "\n" : " ");
    return 0;
}
