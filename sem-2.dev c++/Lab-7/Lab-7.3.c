#include <stdio.h>
#include <string.h>

struct student {
    char name[50];
    float percentage;
    int age;
};

int main() {
    int n, i, j;
    struct student temp;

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

    
    for(i = 0; i < n-1; i++) {
        for(j = i+1; j < n; j++) {
            if(strcmp(s[i].name, s[j].name) > 0) {
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    printf("\nStudents in Alphabetical Order:\n");
    for(i = 0; i < n; i++) {
        printf("\nName: %s", s[i].name);
        printf("\nAge: %d", s[i].age);
        printf("\nPercentage: %.2f\n", s[i].percentage);
    }

    return 0;
}
