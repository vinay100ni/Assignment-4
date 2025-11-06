#include <stdio.h>
int main() {
    int a[5], b[10], i, j = 0;
    for (i = 0; i < 5; i++) {
        scanf("%d", &a[i]);
    }
    for (i = 0; i < 10; i += 2) {
        b[i] = a[j];
        j++;
    }
    for (i = 0; i < 10; i++) {
        printf("%d ", b[i]);
    }
}
