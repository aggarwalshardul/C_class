//WAP to pass a structure as an argument into functions using Call by value and Call by reference.
#include <stdio.h>
#include <string.h>
struct Student {
    int roll;
    char name[30];
    float marks;
};
void displayByValue(struct Student s) {
    printf("Displaying using Call by Value:\n");
    printf("Roll: %d\n", s.roll);
    printf("Name: %s\n", s.name);
    printf("Marks: %.2f\n", s.marks);
}
void displayByReference(struct Student *s) {
    printf("Displaying using Call by Reference:\n");
    printf("Roll: %d\n", s->roll);
    printf("Name: %s\n", s->name);
    printf("Marks: %.2f\n", s->marks);
}
int main() {
    struct Student s1;
    printf("Enter details for the student:\n");
    printf("Roll number: ");
    scanf("%d", &s1.roll);
    getchar(); 

    printf("Name: ");
    fgets(s1.name, sizeof(s1.name), stdin);
    s1.name[strcspn(s1.name, "\n")] = 0; 

    printf("Marks: ");
    scanf("%f", &s1.marks);

    displayByValue(s1);
    displayByReference(&s1);

    return 0;
}
