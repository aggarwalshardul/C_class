//WAP to access the structure members using structure pointer and dot operator.
#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks;
};

int main() {
    struct Student s1 = {101, "Rahul", 89.5};  
    struct Student *ptr;

    
    ptr = &s1;


    printf("Accessing using dot operator:\n");
    printf("Roll: %d\n", s1.roll);
    printf("Name: %s\n", s1.name);
    printf("Marks: %.2f\n", s1.marks);


    printf("\nAccessing using structure pointer:\n");
    printf("Roll: %d\n", ptr->roll);
    printf("Name: %s\n", ptr->name);
    printf("Marks: %.2f\n", ptr->marks);

    return 0;
}
