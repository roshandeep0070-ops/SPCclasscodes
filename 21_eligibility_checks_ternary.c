#include <stdio.h>

int main() {
    // 1. Driving License Eligibility
    int age, passed_test;
    printf("Enter your age and driving test status (1=Pass, 0=Fail): ");
    scanf("%d %d", &age, &passed_test);
    (age >= 18 && passed_test == 1)
        ? printf("Eligible for driving license.\n\n")
        : printf("Not eligible for driving license.\n\n");

    // 2. Scholarship Eligibility (Marks, Attendance, Family Income)
    int marks, atten, inc;
    printf("Enter marks, attendance %%, and annual family income: ");
    scanf("%d %d %d", &marks, &atten, &inc);
    (marks >= 80 && atten >= 85 && inc <= 500000)
        ? printf("Eligible for scholarship.\n\n")
        : printf("Not eligible for scholarship.\n\n");

    // 3. Shopping Discount
    int amt, mem, coup;
    printf("Enter shopping amount, premium status (1/0), and coupon status (1/0): ");
    scanf("%d %d %d", &amt, &mem, &coup);
    ((amt >= 5000 && mem == 1) || coup == 1)
        ? printf("You will get a special discount!\n")
        : printf("Not eligible for discount.\n");

    return 0;
}
