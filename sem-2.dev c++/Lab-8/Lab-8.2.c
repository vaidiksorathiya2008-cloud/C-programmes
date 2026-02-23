#include <stdio.h>

union Players {
    char p_name[50];
    char team[50];
    int score;
    float average;
};

int main() {
    union Players p[3];
    int i;

    for(i = 0; i < 3; i++) {
        printf("\nEnter Name for Player %d: ", i + 1);
        scanf("%s", p[i].p_name);

        printf("Stored Name: %s\n", p[i].p_name);
    }

    return 0;
}
