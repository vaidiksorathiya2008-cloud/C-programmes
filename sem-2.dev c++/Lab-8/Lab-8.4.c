#include <stdio.h>
#include <string.h>

struct Players {
    char p_name[50];
    char team[50];
    int score;
    float average;
};

int main() {
    int n, i, j;
    struct Players temp;

    printf("Enter number of players: ");
    scanf("%d", &n);

    struct Players p[n];

    for(i = 0; i < n; i++) {
        printf("\nEnter details for Player %d\n", i + 1);
        scanf("%s %s %d %f", p[i].p_name, p[i].team, &p[i].score, &p[i].average);
    }

    
    for(i = 0; i < n - 1; i++) {
        for(j = i + 1; j < n; j++) {
            if(p[i].score < p[j].score) {
                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    printf("\nHighest Score: %d\n", p[0].score);

    printf("\nTop 3 Players Based on Score:\n");
    for(i = 0; i < 3 && i < n; i++) {
        printf("\nName: %s", p[i].p_name);
        printf("\nTeam: %s", p[i].team);
        printf("\nScore: %d", p[i].score);
        printf("\nAverage: %.2f\n", p[i].average);
    }

    
    for(i = 0; i < n - 1; i++) {
        for(j = i + 1; j < n; j++) {
            if(strcmp(p[i].p_name, p[j].p_name) > 0) {
                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    printf("\nAll Players Sorted Alphabetically:\n");
    for(i = 0; i < n; i++) {
        printf("%s\n", p[i].p_name);
    }

    return 0;
}
