#include <stdio.h>
int main() {
    int a, b[] = {500, 200, 100, 50, 20, 10, 5, 2, 1}, c;
    scanf("%d", &a);
    for (c = 0; c < 9; c++) {
        printf("%d notes of %d\n", a / b[c], b[c]);
        a = a % b[c];
    }
}
