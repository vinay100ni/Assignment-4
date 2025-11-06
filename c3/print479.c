#include <stdio.h>
int main() {
    int a[10], b;
    for (b = 0; b < 10; b++) {
        scanf("%d", &a[b]);
    }
    printf("%d %d %d", a[3], a[6], a[8]);
}


