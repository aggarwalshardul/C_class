//WAP to create a custom data type using structures and arrays to represent a real world entity such as book and student
#include <stdio.h>
#include <string.h>
struct Student {
    int roll;
    char name[30];
    float marks;
};
int main() {
    struct Student students[2];
    for(int i = 0; i < 2; i++) {
        printf("Enter details for Student %d:\n", i + 1);
        printf("Roll number: ");
        scanf("%d", &students[i].roll);
        getchar(); 

        printf("Name: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = 0; 

        printf("Marks: ");
        scanf("%f", &students[i].marks);
        getchar(); 
    }
    printf("\nStudent Details:\n");
    for(int i = 0; i < 2; i++) {
        printf("Student %d:\n", i + 1);
        printf("Roll number: %d\n", students[i].roll);
        printf("Name: %s\n", students[i].name);
        printf("Marks: %.2f\n", students[i].marks);
    }
    return 0;
}