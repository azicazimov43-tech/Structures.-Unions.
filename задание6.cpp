#include <iostream>
#include <cstring>
using namespace std;

struct Student
{
    char surname[50];
    char group[20];
    int grades[5];
};

void input(Student& student)
{
    cout << "Прізвище: ";
    cin >> student.surname;

    cout << "Група: ";
    cin >> student.group;

    cout << "5 оцінок: ";

    for (int i = 0; i < 5; i++)
        cin >> student.grades[i];
}

void print(Student student)
{
    cout << student.surname << " "
        << student.group << " ";

    for (int i = 0; i < 5; i++)
        cout << student.grades[i] << " ";

    cout << endl;
}

bool excellent(Student student)
{
    int count = 0;

    for (int i = 0; i < 5; i++)
    {
        if (student.grades[i] == 5)
            count++;
    }

    return count > 3;
}

bool poor(Student student)
{
    int count = 0;

    for (int i = 0; i < 5; i++)
    {
        if (student.grades[i] == 2 ||
            student.grades[i] == 3)
            count++;
    }

    return count > 2;
}

int main()
{
    int size;

    cout << "Кількість студентів: ";
    cin >> size;

    Student* students = new Student[size];

    for (int i = 0; i < size; i++)
    {
        cout << "\nСтудент " << i + 1 << endl;
        input(students[i]);
    }

    int choice;

    do
    {
        cout << "\n1. Додати студентів" << endl;
        cout << "2. Змінити розмір масиву" << endl;
        cout << "3. Відмінники" << endl;
        cout << "4. Двійочники" << endl;
        cout << "0. Вихід" << endl;

        cin >> choice;

        if (choice == 1)
        {
            int newSize;

            cout << "Новий розмір: ";
            cin >> newSize;

            Student* newStudents = new Student[newSize];

            int count = size < newSize ? size : newSize;

            for (int i = 0; i < count; i++)
                newStudents[i] = students[i];

            for (int i = count; i < newSize; i++)
                input(newStudents[i]);

            delete[] students;

            students = newStudents;
            size = newSize;
        }
        else if (choice == 2)
        {
            int newSize;

            cout << "Новий розмір: ";
            cin >> newSize;

            Student* newStudents = new Student[newSize];

            int count = size < newSize ? size : newSize;

            for (int i = 0; i < count; i++)
                newStudents[i] = students[i];

            delete[] students;

            students = newStudents;
            size = newSize;
        }
        else if (choice == 3)
        {
            cout << "\nВідмінники:" << endl;

            for (int i = 0; i < size; i++)
            {
                if (excellent(students[i]))
                    print(students[i]);
            }
        }
        else if (choice == 4)
        {
            cout << "\nДвійочники:" << endl;

            for (int i = 0; i < size; i++)
            {
                if (poor(students[i]))
                    print(students[i]);
            }
        }

    } while (choice != 0);

    delete[] students;

    return 0;
}