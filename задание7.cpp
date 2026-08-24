#include <iostream>
#include <cstring>
using namespace std;

struct Man
{
    char surname[50];
    char name[50];
    int age;
    int day;
    int month;
    int year;
};

void input(Man& man)
{
    cout << "Прізвище: ";
    cin >> man.surname;

    cout << "Ім'я: ";
    cin >> man.name;

    cout << "Вік: ";
    cin >> man.age;

    cout << "Дата народження (день місяць рік): ";
    cin >> man.day >> man.month >> man.year;
}

void print(Man man)
{
    cout << man.surname << " "
        << man.name << ", "
        << man.age << " років, "
        << man.day << "."
        << man.month << "."
        << man.year << endl;
}

void sortSurname(Man* arr, int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (strcmp(arr[j].surname, arr[j + 1].surname) > 0)
            {
                Man temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void sortName(Man* arr, int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (strcmp(arr[j].name, arr[j + 1].name) > 0)
            {
                Man temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main()
{
    int size;

    cout << "Кількість людей: ";
    cin >> size;

    Man* people = new Man[size];

    for (int i = 0; i < size; i++)
    {
        cout << "\nЛюдина " << i + 1 << endl;
        input(people[i]);
    }

    int choice;

    do
    {
        cout << "\n1. Вивести список" << endl;
        cout << "2. Сортувати за прізвищем" << endl;
        cout << "3. Сортувати за ім'ям" << endl;
        cout << "4. Іменинники місяця" << endl;
        cout << "5. Додати запис" << endl;
        cout << "6. Видалити запис" << endl;
        cout << "7. Пошук за прізвищем" << endl;
        cout << "8. Пошук за ім'ям" << endl;
        cout << "9. Редагувати запис" << endl;
        cout << "0. Вихід" << endl;

        cin >> choice;

        if (choice == 1)
        {
            for (int i = 0; i < size; i++)
                print(people[i]);
        }
        else if (choice == 2)
        {
            sortSurname(people, size);
            cout << "Відсортовано!" << endl;
        }
        else if (choice == 3)
        {
            sortName(people, size);
            cout << "Відсортовано!" << endl;
        }
        else if (choice == 4)
        {
            int month;

            cout << "Введіть місяць: ";
            cin >> month;

            for (int i = 0; i < size; i++)
            {
                if (people[i].month == month)
                    print(people[i]);
            }
        }
        else if (choice == 5)
        {
            Man* newPeople = new Man[size + 1];

            for (int i = 0; i < size; i++)
                newPeople[i] = people[i];

            input(newPeople[size]);

            delete[] people;

            people = newPeople;
            size++;
        }
        else if (choice == 6)
        {
            int index;

            cout << "Номер запису: ";
            cin >> index;

            if (index >= 1 && index <= size)
            {
                Man* newPeople = new Man[size - 1];

                int j = 0;

                for (int i = 0; i < size; i++)
                {
                    if (i != index - 1)
                    {
                        newPeople[j] = people[i];
                        j++;
                    }
                }

                delete[] people;

                people = newPeople;
                size--;
            }
        }
        else if (choice == 7)
        {
            char surname[50];

            cout << "Прізвище: ";
            cin >> surname;

            for (int i = 0; i < size; i++)
            {
                if (strcmp(people[i].surname, surname) == 0)
                    print(people[i]);
            }
        }
        else if (choice == 8)
        {
            char name[50];

            cout << "Ім'я: ";
            cin >> name;

            for (int i = 0; i < size; i++)
            {
                if (strcmp(people[i].name, name) == 0)
                    print(people[i]);
            }
        }
        else if (choice == 9)
        {
            int index;

            cout << "Номер запису: ";
            cin >> index;

            if (index >= 1 && index <= size)
                input(people[index - 1]);
        }

    } while (choice != 0);

    delete[] people;

    return 0;
}