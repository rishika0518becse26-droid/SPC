#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int arr[100];
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    if(n == 0) {
        printf("0\n");
        return 0;
    }
    int j = 0;
    for(int i = 1; i < n; i++) {
        if(arr[i] != arr[j]) {
            arr[++j] = arr[i];
        }
    }
    int k = j + 1;   
    printf("%d\n", k);
    for(int i = 0; i < k; i++) {
        printf("%d", arr[i]);
        if(i < k - 1)
            printf(" ");
    }
    return 0;
}

