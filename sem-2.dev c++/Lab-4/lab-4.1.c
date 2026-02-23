#include <stdio.h>

float max3(float, float, float);   

int main() {
    float a, b, c;
    printf("Enter three numbers: ");
    scanf("%f %f %f", &a, &b, &c);

    printf("Maximum = %.2f", max3(a, b, c));
    return 0;
}

float max3(float x, float y, float z) 
{   
    if (x > y && x > z)
        return x;
    else if (y > z)
        return y;
    else
        return z;
}

