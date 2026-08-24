#include <iostream>
#include <cstring>
using namespace std;

struct Car
{
    double length;
    double clearance;
    double engineVolume;
    double enginePower;
    double wheelDiameter;
    char color[50];
    char gearbox[50];
};

void input(Car& car)
{
    cout << "Довжина: ";
    cin >> car.length;

    cout << "Кліренс: ";
    cin >> car.clearance;

    cout << "Об'єм двигуна: ";
    cin >> car.engineVolume;

    cout << "Потужність двигуна: ";
    cin >> car.enginePower;

    cout << "Діаметр коліс: ";
    cin >> car.wheelDiameter;

    cout << "Колір: ";
    cin >> car.color;

    cout << "Тип коробки передач: ";
    cin >> car.gearbox;
}

void print(Car car)
{
    cout << "Довжина: " << car.length << endl;
    cout << "Кліренс: " << car.clearance << endl;
    cout << "Об'єм двигуна: " << car.engineVolume << endl;
    cout << "Потужність: " << car.enginePower << endl;
    cout << "Діаметр коліс: " << car.wheelDiameter << endl;
    cout << "Колір: " << car.color << endl;
    cout << "Коробка передач: " << car.gearbox << endl;
}

bool search(Car car, const char* value)
{
    return strcmp(car.color, value) == 0 ||
        strcmp(car.gearbox, value) == 0;
}

int main()
{
    Car car;

    input(car);

    cout << "\nІнформація про автомобіль:\n";
    print(car);

    char value[50];

    cout << "\nВведіть значення для пошуку: ";
    cin >> value;

    if (search(car, value))
        cout << "Значення знайдено!" << endl;
    else
        cout << "Значення не знайдено!" << endl;

    return 0;
}