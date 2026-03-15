/*
Create a structure representing a bank account of a customer. What fields did
you use and why?
*/


// ANSWER: accNO, name, ifsc, balance etc........

#include <stdio.h>
#include <string.h>

struct bankAccount {
    int accNo;
    char name[30];
    char ifsc[12];
    float balance;
};

int main() {
    struct bankAccount customer;

    /* Input account details */
    printf("Enter Account Number: ");
    scanf("%d", &customer.accNo);

    getchar();  // clear newline from input buffer

    printf("Enter Account Holder Name: ");
    fgets(customer.name, 30, stdin);
    customer.name[strcspn(customer.name, "\n")] = '\0';

    printf("Enter IFSC Code: ");
    fgets(customer.ifsc, 12, stdin);
    customer.ifsc[strcspn(customer.ifsc, "\n")] = '\0';

    printf("Enter Account Balance: ");
    scanf("%f", &customer.balance);

    /* Display stored details */
    printf("\n--- Bank Account Details ---\n");
    printf("Account Number : %d\n", customer.accNo);
    printf("Name           : %s\n", customer.name);
    printf("IFSC Code      : %s\n", customer.ifsc);
    printf("Balance        : %.2f\n", customer.balance);

    return 0;
}
