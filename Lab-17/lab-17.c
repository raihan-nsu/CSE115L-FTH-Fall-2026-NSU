
#include <stdio.h>
#include <string.h>

struct Books {
    char title[50];
    char author[50];
    char subject[100];
    int book_id;
};

// Function to print book details
void printBook(struct Books book) {
    printf("\nBook title : %s\n", book.title);
    printf("Book author : %s\n", book.author);
    printf("Book subject : %s\n", book.subject);
    printf("Book book_id : %d\n", book.book_id);
}


struct Books Book[2];

void addBook(struct Books book, int i) {

    printf("Enter book title: ");
    fgets(Book[i].title, sizeof(Book[i].title), stdin);
    Book[i].title[strcspn(Book[i].title, "\n")] = '\0';

    printf("Enter book author: ");
    fgets(Book[i].author, sizeof(Book[i].author), stdin);
    Book[i].author[strcspn(Book[i].author, "\n")] = '\0';

    printf("Enter book subject: ");
    fgets(Book[i].subject, sizeof(Book[i].subject), stdin);
    Book[i].subject[strcspn(Book[i].subject, "\n")] = '\0';

    printf("Enter book ID: ");
    scanf("%d", &Book[i].book_id);
    getchar();
}

int main() {

    addBook(Book[0], 0);
    addBook(Book[1], 1);

    printBook(Book[0]);
    printBook(Book[1]);

    return 0;
}
