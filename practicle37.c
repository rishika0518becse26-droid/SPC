#include <stdio.h>
int main(){
    int correctPIN, enteredPIN;
    int attempts = 0;
    int success = 0;
    scanf("%d", &correctPIN);
    do{
        scanf("%d", &enteredPIN);
        attempts++;
        if (enteredPIN == correctPIN) {
            success = 1;
        }
    } while (!success && attempts < 3);
    if (success) {
        printf("Access Granted in %d attempt(s)", attempts);
    } else {
        printf("Card Blocked");
    }
    return 0;
}
