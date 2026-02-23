#include <stdio.h>


struct book {
    char title[50];
    char author[50];
    char publication[50];
    float price;
};

int main() {

    struct book b[3];

    for(int i = 0; i < 3; i++) {
        printf("\nEnter details of Book %d\n", i + 1);

        printf("Title: ");
        scanf(" %[^\n]", b[i].title);

        printf("Author: ");
        scanf(" %[^\n]", b[i].author);

        printf("Publication: ");
        scanf(" %[^\n]", b[i].publication);

        printf("Price: ");
        scanf("%f", &b[i].price);
    }

    printf("\n--- Book Details ---\n");

    for(int i = 0; i < 3; i++) {
        printf("\nBook %d\n", i + 1);
        printf("Title: %s\n", b[i].title);
        printf("Author: %s\n", b[i].author);
        printf("Publication: %s\n", b[i].publication);
        printf("Price: %.2f\n", b[i].price);
    }

    return 0;
}
