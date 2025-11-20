#include <stdio.h>
#include <string.h>

// Sample data
char books[5][30] = {"C Programming", "Data Structures", "Operating Systems", "Database Systems", "Computer Networks"};
int totalBooks = 5;

// 1=> No arguments, no return value → Display available books
void displayBooks() {
    printf("\nAvailable Books:\n");
    for (int i = 0; i < totalBooks; i++) {
        printf("%d. %s\n", i + 1, books[i]);
    }
}

// 2=> No arguments, return value → Get total number of books
int getTotalBooks() {
    return totalBooks;
}

// 3️=> Argument passed, no return value → Borrow a book
void borrowBook(char* bookName) {
    int found = 0;
    for (int i = 0; i < totalBooks; i++) {
        if (strcmp(books[i], bookName) == 0) {
            printf("\n You have borrowed: %s\n", books[i]);
            found = 1;
            // Here you could implement inventory update
            break;
        }
    }
    if (!found) {
        printf("\n Book not found in inventory!\n");
    }
}

// 4️ Argument passed, return value → Calculate fine
float calculateFine(int daysLate) {
    float finePerDay = 2.5; // Example: ₹2.5 per day
    return daysLate * finePerDay;
}

// Main function to demonstrate usage
int main() {
    int choice, days;
    char bookName[30];
    
    while (1) {
        printf("\n------ Library Menu ------\n");
        printf("1. Display Books\n");
        printf("2. Get Total Books\n");
        printf("3. Borrow a Book\n");
        printf("4. Calculate Fine\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // To consume newline
        
        switch (choice) {
            case 1:
                displayBooks();
                break;
            case 2:
                printf("\nTotal number of books: %d\n", getTotalBooks());
                break;
            case 3:
                printf("\nEnter book name to borrow: ");
                fgets(bookName, sizeof(bookName), stdin);
                bookName[strcspn(bookName, "\n")] = 0; // Remove newline
                borrowBook(bookName);
                break;
            case 4:
                printf("\nEnter number of days overdue: ");
                scanf("%d", &days);
                printf("Fine Amount: ₹%.2f\n", calculateFine(days));
                break;
            case 5:
                printf("\nExiting... Thank you!\n");
                return 0;
            default:
                printf("\nInvalid choice! Try again.\n");
        }
    }
return 0;
}