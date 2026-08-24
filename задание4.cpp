#include <iostream>
#include <cstring>
using namespace std;

struct Machine
{
    char color[50];
    char model[50];
    char number[9];
};

void input(Machine& car)
{
    cout << "Колір: ";
    cin >> car.color;

    cout << "Модель: ";
    cin >> car.model;

    cout << "Номер: ";
    cin >> car.number;
}

void print(Machine car)
{
    cout << "Колір: " << car.color << endl;
    cout << "Модель: " << car.model << endl;
    cout << "Номер: " << car.number << endl;
}

void printAll(Machine cars[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << "\nМашина " << i + 1 << endl;
        print(cars[i]);
    }
}

int main()
{
    const int SIZE = 10;
    Machine cars[SIZE];

    for (int i = 0; i < SIZE; i++)
    {
        cout << "\nМашина " << i + 1 << endl;
        input(cars[i]);
    }

    int choice;

    do
    {
        cout << "\n1. Редагувати машину" << endl;
        cout << "2. Друк усіх машин" << endl;
        cout << "3. Пошук за номером" << endl;
        cout << "0. Вихід" << endl;

        cin >> choice;

        if (choice == 1)
        {
            int index;

            cout << "Номер машини: ";
            cin >> index;

            if (index >= 1 && index <= SIZE)
                input(cars[index - 1]);
        }
        else if (choice == 2)
        {
            printAll(cars, SIZE);
        }
        else if (choice == 3)
        {
            char number[9];

            cout << "Введіть номер: ";
            cin >> number;

            bool found = false;

            for (int i = 0; i < SIZE; i++)
            {
                if (strcmp(cars[i].number, number) == 0)
                {
                    print(cars[i]);
                    found = true;
                }
            }

            if (!found)
                cout << "Машину не знайдено!" << endl;
        }

    } while (choice != 0);

    return 0;
}