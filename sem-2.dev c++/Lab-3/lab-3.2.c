#include <stdio.h>

int max(int, int);   

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

   max(a, b);
    return 0;
}

int max(int x, int y)
 {  
    if (x > y)
        return x;
    else
        return y;
}

