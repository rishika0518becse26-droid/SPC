#include <stdio.h>
int main() {
    int num;
    int count = 0;
    long long sum = 0;
    int max;
    do {
        scanf("%d", &num);
        if (num != 0) {
            if (count == 0)
                max = num;
            count++;
            sum += num;
            if (num > max)
                max = num;
        }
    } while (num != 0);
    if (count == 0) {
        printf("No numbers entered");
    } else {
        printf("Count = %d\n", count);
        printf("Sum = %lld\n", sum);
        printf("Max = %d\n", max);
    }
    return 0;
}
