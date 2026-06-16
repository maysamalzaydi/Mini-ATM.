#include <stdio.h>

int main() {
    int pin = 1234;
    int entered_pin;
    int choice;
    float balance = 1000.0;
    float amount;
    int is_running = 1;

    printf("=== Welcome to ATM System ===\n");
    printf("Enter your PIN: ");
    scanf("%d", &entered_pin);

    if (entered_pin != pin) {
        printf("Incorrect PIN. Access denied.\n");
        return 0;
    }

    while (is_running) {
        printf("\n--- Main Menu ---\n");
        printf("1. Check Balance\n");
        printf("2. Withdraw Money\n");
        printf("3. Deposit Money\n");
        printf("4. Exit\n");
        printf("Choose an option (1-4): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Current Balance: %.2f Dinar\n", balance);
                break;

            case 2:
                printf("Enter amount to withdraw: ");
                scanf("%f", &amount);

                if (amount > balance) {
                    printf("Insufficient balance.\n");
                } else if (amount <= 0) {
                    printf("Invalid amount.\n");
                } else {
                    balance -= amount;
                    printf("Withdrawal successful.\n");
                    printf("New Balance: %.2f Dinar\n", balance);
                }
                break;

            case 3:
                printf("Enter amount to deposit: ");
                scanf("%f", &amount);

                if (amount <= 0) {
                    printf("Invalid amount.\n");
                } else {
                    balance += amount;
                    printf("Deposit successful.\n");
                    printf("New Balance: %.2f Dinar\n", balance);
                }
                break;

            case 4:
                printf("Thank you for using our ATM. Goodbye!\n");
                is_running = 0;
                break;

            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}
