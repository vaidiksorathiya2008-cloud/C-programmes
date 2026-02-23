#include <stdio.h>

struct student {
    char name[50];
    float percentage;
    int age;
};

int main() {
    struct student s[5];
    int i;

    for(i = 0; i < 5; i++) {
        printf("\nEnter details of student %d\n", i+1);
        printf("Name: ");
        scanf("%s", s[i].name);
        printf("Age: ");
        scanf("%d", &s[i].age);
        printf("Percentage: ");
        scanf("%f", &s[i].percentage);
    }

    printf("\nStudent Details:\n");
    for(i = 0; i < 5; i++) {
        printf("\nName: %s", s[i].name);
        printf("\nAge: %d", s[i].age);
        printf("\nPercentage: %.2f\n", s[i].percentage);
    }

    return 0;
}
