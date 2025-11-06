#include <stdio.h>
int main() {
    int a[10], i, p, n;
    for (i = 0; i < 5; i++) {
        scanf("%d", &a[i]);
    }
    scanf("%d %d", &p, &n);
    for (i = 5; i > p; i--) {
        a[i] = a[i - 1];
    }
    a[p] = n;
    for (i = 0; i < 6; i++) {
        printf("%d ", a[i]);
    }
}
