#include <stdio.h>

void swap(int, int);   

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    swap(a, b);

    printf("\nAfter swapping in main:");
    printf("\na = %d, b = %d", a, b);
    return 0;
}

void swap(int x, int y)
 {   
    int temp;
    temp = x;
    x = y;
    y = temp;

    printf("\nAfter swapping in function:");
    printf("\nx = %d, y = %d", x, y);
}

