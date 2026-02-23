#include <stdio.h>

struct student {
    char name[50];
    float percentage;
    int age;
};

int main() {
    int n, i, maxIndex = 0;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct student s[n];

    for(i = 0; i < n; i++) {
        printf("\nEnter details of student %d\n", i+1);
        printf("Name: ");
        scanf("%s", s[i].name);
        printf("Age: ");
        scanf("%d", &s[i].age);
        printf("Percentage: ");
        scanf("%f", &s[i].percentage);
    }

    for(i = 1; i < n; i++) {
        if(s[i].percentage > s[maxIndex].percentage) {
            maxIndex = i;
        }
    }

    printf("\nStudent with Highest Percentage:\n");
    printf("Name: %s\n", s[maxIndex].name);
    printf("Age: %d\n", s[maxIndex].age);
    printf("Percentage: %.2f\n", s[maxIndex].percentage);

    return 0;
}
