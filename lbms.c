
#include <stdio.h>
#include <string.h>

struct Book
{
    int id;
    char name[50];
    char author[50];
    int issued;
};

void addBook()
{
    struct Book b;
    FILE *fp;

    fp = fopen("library.dat", "ab");

    if (fp == NULL)
    {
        printf("File opening error!\n");
        return;
    }

    printf("Enter Book ID: ");
    scanf("%d", &b.id);

    printf("Enter Book Name: ");
    scanf(" %49[^\n]", b.name);

    printf("Enter Author Name: ");
    scanf(" %49[^\n]", b.author);

    b.issued = 0;

    fwrite(&b, sizeof(b), 1, fp);

    fclose(fp);

    printf("Book added successfully!\n");
}

void displayBooks()
{
    struct Book b;
    FILE *fp;

    fp = fopen("library.dat", "rb");

    if (fp == NULL)
    {
        printf("No book records found!\n");
        return;
    }

    printf("\n--- Library Books ---\n");

    while (fread(&b, sizeof(b), 1, fp) == 1)
    {
        printf("\nBook ID: %d", b.id);
        printf("\nBook Name: %s", b.name);
        printf("\nAuthor: %s", b.author);

        if (b.issued == 1)
            printf("\nStatus: Issued\n");
        else
            printf("\nStatus: Available\n");
    }

    fclose(fp);
}

void searchBook()
{
    struct Book b;
    FILE *fp;
    int id, found = 0;

    printf("Enter Book ID to search: ");
    scanf("%d", &id);

    fp = fopen("library.dat", "rb");

    if (fp == NULL)
    {
        printf("File not found!\n");
        return;
    }

    while (fread(&b, sizeof(b), 1, fp) == 1)
    {
        if (b.id == id)
        {
            printf("\nBook Found!");
            printf("\nName: %s", b.name);
            printf("\nAuthor: %s", b.author);
            printf("\nStatus: %s\n",
                   b.issued ? "Issued" : "Available");

            found = 1;
            break;
        }
    }

    if (found == 0)
        printf("Book not found!\n");

    fclose(fp);
}

void updateStatus(int status)
{
    struct Book b;
    FILE *fp, *temp;
    int id, found = 0;

    printf("Enter Book ID: ");
    scanf("%d", &id);

    fp = fopen("library.dat", "rb");

    if (fp == NULL)
    {
        printf("File not found!\n");
        return;
    }

    temp = fopen("temp.dat", "wb");

    if (temp == NULL)
    {
        printf("Temporary file error!\n");
        fclose(fp);
        return;
    }

    while (fread(&b, sizeof(b), 1, fp) == 1)
    {
        if (b.id == id)
        {
            if (b.issued == status)
            {
                printf("Book is already in that status!\n");
            }
            else
            {
                b.issued = status;
                found = 1;
            }
        }

        fwrite(&b, sizeof(b), 1, temp);
    }

    fclose(fp);
    fclose(temp);

    remove("library.dat");
    rename("temp.dat", "library.dat");

    if (found)
    {
        if (status == 1)
            printf("Book issued successfully!\n");
        else
            printf("Book returned successfully!\n");
    }
    else
    {
        printf("Book not found or no status change made!\n");
    }
}

int main()
{
    int choice;

    do
    {
        printf("\n===== LIBRARY MANAGEMENT SYSTEM =====\n");
        printf("1. Add Book\n");
        printf("2. Display Books\n");
        printf("3. Search Book\n");
        printf("4. Issue Book\n");
        printf("5. Return Book\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addBook();
                break;

            case 2:
                displayBooks();
                break;

            case 3:
                searchBook();
                break;

            case 4:
                updateStatus(1);
                break;

            case 5:
                updateStatus(0);
                break;

            case 6:
                printf("Exiting Library System...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 6);

    return 0;
}
