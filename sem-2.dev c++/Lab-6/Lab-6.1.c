#include <stdio.h>


struct employee {
    int id;
    char name[50];
    float salary;
};

int main() {

    
    struct employee emp1 = {101, "Rahul", 25000.50};

    printf("Employee Details:\n");
    printf("ID: %d\n", emp1.id);
    printf("Name: %s\n", emp1.name);
    printf("Salary: %.2f\n", emp1.salary);

    return 0;
}
