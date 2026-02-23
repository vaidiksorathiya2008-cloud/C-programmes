#include <stdio.h>

struct Players {
    char p_name[50];
    char team[50];
    int score;
    float average;
};

int main() {
    struct Players p[3];
    int i;

    for(i = 0; i < 3; i++) {
        printf("\nEnter details for Player %d\n", i + 1);
        printf("Name: ");
        scanf("%s", p[i].p_name);
        printf("Team: ");
        scanf("%s", p[i].team);
        printf("Score: ");
        scanf("%d", &p[i].score);
        printf("Average: ");
        scanf("%f", &p[i].average);
    }

    printf("\nPlayer Details:\n");
    for(i = 0; i < 3; i++) {
        printf("\nName: %s", p[i].p_name);
        printf("\nTeam: %s", p[i].team);
        printf("\nScore: %d", p[i].score);
        printf("\nAverage: %.2f\n", p[i].average);
    }

    return 0;
}
