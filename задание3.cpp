#include <iostream>
#include <cstring>
using namespace std;

struct Book
{
    char title[100];
    char author[100];
    char publisher[100];
    char genre[100];
};

void input(Book& book)
{
    cout << "Назва: ";
    cin.getline(book.title, 100);

    cout << "Автор: ";
    cin.getline(book.author, 100);

    cout << "Видавництво: ";
    cin.getline(book.publisher, 100);

    cout << "Жанр: ";
    cin.getline(book.genre, 100);
}

void print(Book book)
{
    cout << "Назва: " << book.title << endl;
    cout << "Автор: " << book.author << endl;
    cout << "Видавництво: " << book.publisher << endl;
    cout << "Жанр: " << book.genre << endl;
}

void printAll(Book books[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << "\nКнига " << i + 1 << endl;
        print(books[i]);
    }
}

void searchAuthor(Book books[], int size)
{
    char value[100];

    cout << "Введіть автора: ";
    cin.getline(value, 100);

    for (int i = 0; i < size; i++)
    {
        if (strcmp(books[i].author, value) == 0)
            print(books[i]);
    }
}

void searchTitle(Book books[], int size)
{
    char value[100];

    cout << "Введіть назву: ";
    cin.getline(value, 100);

    for (int i = 0; i < size; i++)
    {
        if (strcmp(books[i].title, value) == 0)
            print(books[i]);
    }
}

void sortTitle(Book books[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (strcmp(books[j].title, books[j + 1].title) > 0)
            {
                Book temp = books[j];
                books[j] = books[j + 1];
                books[j + 1] = temp;
            }
        }
    }
}

void sortAuthor(Book books[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (strcmp(books[j].author, books[j + 1].author) > 0)
            {
                Book temp = books[j];
                books[j] = books[j + 1];
                books[j + 1] = temp;
            }
        }
    }
}

void sortPublisher(Book books[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (strcmp(books[j].publisher, books[j + 1].publisher) > 0)
            {
                Book temp = books[j];
                books[j] = books[j + 1];
                books[j + 1] = temp;
            }
        }
    }
}

int main()
{
    const int SIZE = 10;
    Book books[SIZE];

    for (int i = 0; i < SIZE; i++)
    {
        cout << "\nКнига " << i + 1 << endl;
        input(books[i]);
    }

    int choice;

    do
    {
        cout << "\n1. Редагувати книгу" << endl;
        cout << "2. Друк усіх книг" << endl;
        cout << "3. Пошук за автором" << endl;
        cout << "4. Пошук за назвою" << endl;
        cout << "5. Сортування за назвою" << endl;
        cout << "6. Сортування за автором" << endl;
        cout << "7. Сортування за видавництвом" << endl;
        cout << "0. Вихід" << endl;

        cin >> choice;
        cin.ignore();

        if (choice == 1)
        {
            int index;

            cout << "Номер книги: ";
            cin >> index;
            cin.ignore();

            if (index >= 1 && index <= SIZE)
                input(books[index - 1]);
        }
        else if (choice == 2)
        {
            printAll(books, SIZE);
        }
        else if (choice == 3)
        {
            searchAuthor(books, SIZE);
        }
        else if (choice == 4)
        {
            searchTitle(books, SIZE);
        }
        else if (choice == 5)
        {
            sortTitle(books, SIZE);
        }
        else if (choice == 6)
        {
            sortAuthor(books, SIZE);
        }
        else if (choice == 7)
        {
            sortPublisher(books, SIZE);
        }

    } while (choice != 0);

    return 0;
}