#include <stdio.h>

int isPrime(int);  

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (isPrime(n))
        printf("Number is Prime");
    else
        printf("Number is Not Prime");

   
}

int isPrime(int n) {  
    int i;
    if (n <= 1)
        return 0;

    for (i = 2; i <= n / 2; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

