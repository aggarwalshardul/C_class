//WAP to create a custom data type using structures allowing grouping of variables to represent a real world entity such as book and student.
#include <stdio.h>
#include <string.h>
struct Book {
    char title[50];
    char author[50];
    int pages;
    float price;
};
int main() {
    struct Book book1, book2;


    printf("Enter details for Book 1:\n");
    printf("Title: ");
    fgets(book1.title, sizeof(book1.title), stdin);
    book1.title[strcspn(book1.title, "\n")] = 0; 

    printf("Author: ");
    fgets(book1.author, sizeof(book1.author), stdin);
    book1.author[strcspn(book1.author, "\n")] = 0; 

    printf("Number of pages: ");
    scanf("%d", &book1.pages);

    printf("Price: ");
    scanf("%f", &book1.price);
    getchar(); 

    printf("\nEnter details for Book 2:\n");
    printf("Title: ");
    fgets(book2.title, sizeof(book2.title), stdin);
    book2.title[strcspn(book2.title, "\n")] = 0; 

    printf("Author: ");
    fgets(book2.author, sizeof(book2.author), stdin);
    book2.author[strcspn(book2.author, "\n")] = 0; 

    printf("Number of pages: ");
    scanf("%d", &book2.pages);

    printf("Price: ");
    scanf("%f", &book2.price);

    printf("\nDetails of Book 1:\n");
    printf("Title: %s\n", book1.title);
    printf("Author: %s\n", book1.author);
    printf("Number of pages: %d\n", book1.pages);
    printf("Price: %.2f\n", book1.price);

    printf("\nDetails of Book 2:\n");
    printf("Title: %s\n", book2.title);
    printf("Author: %s\n", book2.author);
    printf("Number of pages: %d\n", book2.pages);
    printf("Price: %.2f\n", book2.price);

    return 0;
}
