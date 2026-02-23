#include <stdio.h>

int main() {
    int arr1[5] = {1, 2, 3, 4, 5};
    int arr2[5];

    int *p1 = arr1;
    int *p2 = arr2;

    for(int i = 0; i < 5; i++) {
        *(p2 + i) = *(p1 + i);
    }

    printf("Copied Array:\n");
    for(int i = 0; i < 5; i++) {
        printf("%d ", arr2[i]);
    }

    return 0;
}s
