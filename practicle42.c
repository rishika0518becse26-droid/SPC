#include <stdio.h>
int main() {
    int a, b, c;
    int x, y;
    scanf("%d %d %d", &a, &b, &c);
    printf("%d\n", a / b * c);
    printf("%d\n", a - b - c);
    printf("%d\n", a % b * c);
    x = a;
    y = b;
    x -= y -= c;
    printf("%d\n", x);
    return 0;
}
