#include <stdio.h>

int main() {
    // 1. ATM Withdrawal Check (Multiple of 100 and sufficient balance)
    int w, b;
    printf("Your available balance: ");
    scanf("%d", &b);
    printf("Amount you want to withdraw: ");
    scanf("%d", &w);

    ((w % 100 == 0) && b >= w)
        ? printf("Transaction Approved!\n\n")
        : printf("Transaction Rejected!\n\n");

    // 2. Experience-based Salary Bonus
    float sal;
    int exp;
    printf("Enter your Salary and Experience (years): ");
    scanf("%f %d", &sal, &exp);
    float newsal = (sal >= 50000 && exp >= 5) ? (sal + 0.10f * sal) : sal;
    printf("Final Salary: %.2f\n", newsal);

    return 0;
}
