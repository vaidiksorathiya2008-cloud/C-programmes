#include <stdio.h>


struct date {
    int day;
    int month;
    int year;
};


struct student {
    int roll;
    char name[50];
    struct date dob;   
};

int main() {

    struct student s1;

    printf("Enter Roll No: ");
    scanf("%d", &s1.roll);

    printf("Enter Name: ");
    scanf(" %s", s1.name);

    printf("Enter Date of Birth (dd mm yyyy): ");
    scanf("%d %d %d", &s1.dob.day, &s1.dob.month, &s1.dob.year);

    printf("\nStudent Details:\n");
    printf("Roll No: %d\n", s1.roll);
    printf("Name: %s\n", s1.name);
    printf("DOB: %d/%d/%d\n", s1.dob.day, s1.dob.month, s1.dob.year);

    return 0;
}
