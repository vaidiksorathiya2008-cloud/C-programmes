#include <stdio.h>

int main() {
    int i = 5;
    float f = 3.14;
    double d = 10.12345;
    char c = 'A';

    int *ip = &i;
    float *fp = &f;
    double *dp = &d;
    char *cp = &c;

    printf("Integer value: %d, Address: %p\n", *ip, ip);
    printf("Float value: %f, Address: %p\n", *fp, fp);
    printf("Double value: %lf, Address: %p\n", *dp, dp);
    printf("Char value: %c, Address: %p\n", *cp, cp);

    return 0;
}
