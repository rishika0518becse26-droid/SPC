#include <stdio.h>
int main() {
    int N, count = 0;
    scanf("%d", &N);
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d", j);
            if (j < i)
                printf(" ");
            count++;
        }
        printf("\n");
    }
    printf("Total = %d", count);
    return 0;
}
