#include <stdio.h>

int main() {
    int balance = 2000;
    int withdraw;

    printf("Enter withdrawal amount: ");
    scanf("%d", &withdraw);
    if (withdraw > 0) {                     
        if (withdraw <= balance) {         
            balance = balance - withdraw;
            printf("Withdrawal successful.\n");
            printf("Updated balance: %d\n", balance);
        } else {
            printf("Insufficient balance\n");
        }
    } else {
        printf("Invalid amount, Enter a positive value\n");
    }

    return 0;
}
