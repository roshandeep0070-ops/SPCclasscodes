#include <stdio.h>

int main() {
    char name[50], month[20], mobile_number[11];
    int date, year;

    printf("Enter your first name: ");
    scanf("%49s", name);
    printf("Enter your birth month name: ");
    scanf("%19s", month);
    printf("Enter your date of birth (DD): ");
    scanf("%d", &date);
    printf("Enter your year of birth (YYYY): ");
    scanf("%d", &year);
    printf("Enter your 10-digit mobile number: ");
    scanf("%10s", mobile_number);

    printf("\n----------------PERSONAL DETAILS---------------\n");
    printf("Name             : %s\n", name);
    printf("Date of Birth    : %s %02d, %d\n", month, date, year);
    printf("Mobile Number    : 91-%s\n", mobile_number);
    printf("***********************************************\n");

    return 0;
}
