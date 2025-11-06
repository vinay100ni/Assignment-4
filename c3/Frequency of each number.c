#include <stdio.h>
int main() {
    int a[10], b[10], i, j, c;
    for (i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
        b[i] = -1;
    }
    for (i = 0; i < 10; i++) {
        c = 1;
        for (j = i + 1; j < 10; j++) {
            if (a[i] == a[j]) {
                c++;
                b[j] = 0;
            }
        }
        if (b[i] != 0) {
            b[i] = c;
        }
    }
    for (i = 0; i < 10; i++) {
        if (b[i] != 0) {
            printf("%d = %d\n", a[i], b[i]);
        }
    }
}
