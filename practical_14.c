#include <stdio.h>

int main() {
    float balance = 5000.0; 
    float withdrawal_amount;
    char choice;

    
    do {
        printf("\nWelcome to National Bank of Bharat ATM\n");
        printf("Current Balance: ₹%.2f\n", balance); 

        printf("Enter amount to withdraw: ₹");
        scanf("%f", &withdrawal_amount); 

       
        if (withdrawal_amount <= 0) {
            printf("Invalid withdrawal amount. Please enter a positive value.\n");
        } else if (withdrawal_amount > balance) {
            printf("Insufficient balance.\n"); 
        } else {
            balance -= withdrawal_amount; 
            printf("Withdrawal successful. Remaining balance: ₹%.2f\n", balance); 
        }

        printf("\nDo you want to perform another transaction? (y/n): ");
        scanf(" %c", &choice);
         
    } while (choice == 'y' || choice == 'Y'); // Continue if user enters 'y' or 'Y'

    printf("Thank you for using National Bank of Bharat ATM. Goodbye!\n"); // Exit message
    return 0; // Indicate successful execution
}