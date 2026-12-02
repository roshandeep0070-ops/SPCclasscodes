#include <stdio.h>

int main() {
    char name[50], course[50], college[50], roll_number[50];
    char father_name[50], mother_name[50];
    int age;

    printf("Enter your name: ");
    scanf(" %[^\n]", name);
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Enter your course: ");
    scanf(" %[^\n]", course);
    printf("Enter your college name: ");
    scanf(" %[^\n]", college);
    printf("Enter your roll number: ");
    scanf(" %[^\n]", roll_number);
    printf("Enter your father's name: ");
    scanf(" %[^\n]", father_name);
    printf("Enter your mother's name: ");
    scanf(" %[^\n]", mother_name);

    printf("\n----------------STUDENT DETAILS---------------\n");
    printf("Name             : %s\n", name);
    printf("Age              : %d\n", age);
    printf("Course           : %s\n", course);
    printf("College          : %s\n", college);
    printf("Roll Number      : %s\n", roll_number);
    printf("Father's Name    : %s\n", father_name);
    printf("Mother's Name    : %s\n", mother_name);
    printf("***********************************************\n");

    return 0;
}
