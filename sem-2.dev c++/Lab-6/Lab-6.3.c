#include <stdio.h>


struct sampleStruct {
    int i;
    float f;
    char c;
};


union sampleUnion {
    int i;
    float f;
    char c;
};

int main() {

    struct sampleStruct s;
    union sampleUnion u;

    printf("Size of Structure: %lu bytes\n", sizeof(s));
    printf("Size of Union: %lu bytes\n", sizeof(u));

    s.i = 10;
    s.f = 20.5;
    s.c = 'A';

    printf("\nStructure Values:\n");
    printf("%d %.2f %c\n", s.i, s.f, s.c);

    u.i = 10;
    u.f = 20.5;   
    u.c = 'A';    

    printf("\nUnion Value (only last assigned is valid):\n");
    printf("%c\n", u.c);

    return 0;
}
