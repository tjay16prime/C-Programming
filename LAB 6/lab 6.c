#include <stdio.h>

/* 2. Global variable for account balance */
float balance = 1500.0f;

/* 3. Function declarations (prototypes) */
int authenticate(int pin);
float requestAmount(void);
void deposit(void);
void withDraw(float amount);
void transfer(void);

int main(void) {
    /* 4. Static local variable retains its value across goto jumps */
    static int tries = 0;
    int pin = 0;

start:
    /* 7. Stop before asking again if 4 wrong attempts were already made */
    if (tries >= 4) {
        printf("Maximum PIN attempts (4) exceeded. Card blocked.\n");
        printf("Thank you for banking with us\n");
        return 0;
    }

    printf("WELCOME TO ABC BANK\nEnter your four digit pin\n");
    scanf("%d", &pin);

menu:
    if (authenticate(pin) && tries < 4) {
        int menu_item;
        printf("Select an option\n1. Check Balance\n2. Withdrawal\n3. Deposit\n4. Transfer\n");
        scanf("%d", &menu_item);

        switch (menu_item) {
            case 1:
                printf("Current Balance: %g\n", balance);
                break;
            case 2:
                withDraw(requestAmount());
                break;
            case 3:
                deposit();
                break;
            case 4:
                transfer();
                break;
            default:
                printf("Invalid option selected.\n");
                break;
        }
    } else {
        ++tries;
        printf("Invalid pin after %d tries\n", tries);

        /* 7. End program after 4 wrong PIN tries */
        if (tries >= 4) {
            printf("Too many incorrect attempts. Exiting...\n");
            printf("Thank you for banking with us\n");
            return 0;
        }

        goto start;
    }

    int response;
    printf("Would you like to perform another transaction?\n1. Yes\n2. No\n");
    scanf("%d", &response);
    if (response == 1) {
        goto menu;
    }

    printf("Thank you for banking with us\n");
    return 0;
}

/* 3a. Check whether the user's PIN is correct (e.g., 1234) */
int authenticate(int pin) {
    int correct_pin = 1234;
    return (pin == correct_pin) ? 1 : 0;
}

/* 3b. Ask user to enter the transaction amount */
float requestAmount(void) {
    float amount = 0.0f;
    printf("Enter amount: ");
    scanf("%f", &amount);
    return amount;
}

/* 3c. Credit user's account balance */
void deposit(void) {
    float amount = requestAmount();
    if (amount > 0.0f) {
        balance += amount;
        printf("Deposit successful. New balance: %g\n", balance);
    } else {
        printf("Invalid deposit amount.\n");
    }
}

/* 3d. Debit user's account balance */
void withDraw(float amount) {
    if (amount <= 0.0f) {
        printf("Invalid withdrawal amount.\n");
    } else if (amount > balance) {
        printf("Insufficient funds. Available balance: %g\n", balance);
    } else {
        balance -= amount;
        printf("Withdrawal successful. New balance: %g\n", balance);
    }
}

/* 3e. Request recipient's account number and debit sender's account */
void transfer(void) {
    int recipient_account;
    printf("Enter recipient account number: ");
    scanf("%d", &recipient_account);

    float amount = requestAmount();
    if (amount <= 0.0f) {
        printf("Invalid transfer amount.\n");
    } else if (amount > balance) {
        printf("Insufficient funds for transfer. Available balance: %g\n", balance);
    } else {
        balance -= amount;
        printf("Transferred %g to account %d. Remaining balance: %g\n",
               amount, recipient_account, balance);
    }
}
