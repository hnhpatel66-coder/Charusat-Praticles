#include <stdio.h>
#include <string.h>

// Define a union to store book details
union Book {
    int accessionNumber;
    char title[50];
    char author[50];
    float price;
    int issuedFlag; // 1 for issued, 0 for available
};

int main() {
    union Book book;  // Create a union variable
    int choice;

    printf("===== CHARUSAT Library Book Management =====\n");

    // Accession Number
    printf("\nEnter Book Accession Number: ");
    scanf("%d", &book.accessionNumber);
    printf("Accession Number: %d\n", book.accessionNumber);

    // Title
    printf("\nEnter Book Title: ");
    getchar(); // to consume newline left by previous scanf
    fgets(book.title, sizeof(book.title), stdin);
    book.title[strcspn(book.title, "\n")] = '\0'; // remove newline
    printf("Title: %s\n", book.title);

    // Author
    printf("\nEnter Author Name: ");
    fgets(book.author, sizeof(book.author), stdin);
    book.author[strcspn(book.author, "\n")] = '\0';
    printf("Author: %s\n", book.author);

    // Price
    printf("\nEnter Book Price: ");
    scanf("%f", &book.price);
    printf("Price: ₹%.2f\n", book.price);

    // Issued Flag
    printf("\nEnter Book Status (1 = Issued, 0 = Available): ");
    scanf("%d", &book.issuedFlag);

    printf("\n===== Book Details =====\n");
    printf("Accession Number: %d\n", book.accessionNumber);
    printf("Title          : %s\n", book.title);
    printf("Author         : %s\n", book.author);
    printf("Price          : ₹%.2f\n", book.price);
    if (book.issuedFlag == 1)
        printf("Status        : Issued\n");
    else
        printf("Status        : Available\n");

    return 0;
}