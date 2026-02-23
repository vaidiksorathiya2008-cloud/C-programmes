#include <stdio.h>

struct student {
    int roll;
    char name[50];
    float marks[3];
    float total;
    float percentage;
};

int main() {
    int n, i, j;
    float classTotal = 0;
    struct student temp;

    printf("Enter number of students: ");
    scanf("%d", &n);

    struct student s[n];

    for(i = 0; i < n; i++) {
        printf("\nEnter details of student %d\n", i+1);
        printf("Roll No: ");
        scanf("%d", &s[i].roll);
        printf("Name: ");
        scanf("%s", s[i].name);

        s[i].total = 0;
        for(j = 0; j < 3; j++) {
            printf("Marks of subject %d: ", j+1);
            scanf("%f", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }

        s[i].percentage = s[i].total / 3.0;
        classTotal += s[i].percentage;
    }

    n
    for(i = 0; i < n-1; i++) {
        for(j = i+1; j < n; j++) {
            if(s[i].total < s[j].total) {
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    printf("\nTop 3 Students:\n");
    for(i = 0; i < 3 && i < n; i++) {
        printf("\nRoll No: %d", s[i].roll);
        printf("\nName: %s", s[i].name);
        printf("\nTotal Marks: %.2f", s[i].total);
        printf("\nPercentage: %.2f\n", s[i].percentage);
    }

    printf("\nClass Average Percentage: %.2f\n", classTotal / n);

    return 0;
}
