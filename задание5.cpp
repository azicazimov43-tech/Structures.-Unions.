#include <iostream>
#include <cstring>
using namespace std;

struct LivingEntity
{
    double speed;
    char type[20];
    char color[30];

    double flightSpeed;
    bool clovenHoofed;
    int IQ;
};

void input(LivingEntity& entity)
{
    cout << "Швидкість пересування: ";
    cin >> entity.speed;

    cout << "Тип (птах, худоба, людина): ";
    cin >> entity.type;

    cout << "Колір: ";
    cin >> entity.color;

    if (strcmp(entity.type, "птах") == 0)
    {
        cout << "Швидкість польоту: ";
        cin >> entity.flightSpeed;
    }
    else if (strcmp(entity.type, "худоба") == 0)
    {
        cout << "Парнокопитна (1 - так, 0 - ні): ";
        cin >> entity.clovenHoofed;
    }
    else if (strcmp(entity.type, "людина") == 0)
    {
        cout << "Рівень IQ: ";
        cin >> entity.IQ;
    }
}

void print(LivingEntity entity)
{
    cout << "Швидкість: " << entity.speed << endl;
    cout << "Тип: " << entity.type << endl;
    cout << "Колір: " << entity.color << endl;

    if (strcmp(entity.type, "птах") == 0)
        cout << "Швидкість польоту: " << entity.flightSpeed << endl;

    else if (strcmp(entity.type, "худоба") == 0)
        cout << "Парнокопитна: " << entity.clovenHoofed << endl;

    else if (strcmp(entity.type, "людина") == 0)
        cout << "IQ: " << entity.IQ << endl;
}

int main()
{
    const int SIZE = 10;
    LivingEntity entities[SIZE];

    for (int i = 0; i < SIZE; i++)
    {
        cout << "\nСутність " << i + 1 << endl;
        input(entities[i]);
    }

    int choice;

    do
    {
        cout << "\n1. Редагувати" << endl;
        cout << "2. Друк усього списку" << endl;
        cout << "3. Пошук за характеристикою" << endl;
        cout << "0. Вихід" << endl;

        cin >> choice;

        if (choice == 1)
        {
            int index;

            cout << "Номер сутності: ";
            cin >> index;

            if (index >= 1 && index <= SIZE)
                input(entities[index - 1]);
        }
        else if (choice == 2)
        {
            for (int i = 0; i < SIZE; i++)
            {
                cout << "\nСутність " << i + 1 << endl;
                print(entities[i]);
            }
        }
        else if (choice == 3)
        {
            double value;

            cout << "Введіть швидкість для пошуку: ";
            cin >> value;

            for (int i = 0; i < SIZE; i++)
            {
                if (entities[i].speed == value)
                    print(entities[i]);
            }
        }

    } while (choice != 0);

    return 0;
}