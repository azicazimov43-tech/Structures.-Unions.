#include <iostream>
using namespace std;

struct Complex
{
    double real;
    double imag;
};

Complex add(Complex a, Complex b)
{
    Complex c;
    c.real = a.real + b.real;
    c.imag = a.imag + b.imag;
    return c;
}

Complex subtract(Complex a, Complex b)
{
    Complex c;
    c.real = a.real - b.real;
    c.imag = a.imag - b.imag;
    return c;
}

Complex multiply(Complex a, Complex b)
{
    Complex c;
    c.real = a.real * b.real - a.imag * b.imag;
    c.imag = a.real * b.imag + a.imag * b.real;
    return c;
}

Complex divide(Complex a, Complex b)
{
    Complex c;

    double denominator = b.real * b.real + b.imag * b.imag;

    c.real = (a.real * b.real + a.imag * b.imag) / denominator;
    c.imag = (a.imag * b.real - a.real * b.imag) / denominator;

    return c;
}

void print(Complex c)
{
    cout << c.real;

    if (c.imag >= 0)
        cout << " + " << c.imag << "i";
    else
        cout << " - " << -c.imag << "i";

    cout << endl;
}

int main()
{
    Complex a, b;

    cout << "Введіть дійсну та уявну частину A: ";
    cin >> a.real >> a.imag;

    cout << "Введіть дійсну та уявну частину B: ";
    cin >> b.real >> b.imag;

    cout << "Сума: ";
    print(add(a, b));

    cout << "Різниця: ";
    print(subtract(a, b));

    cout << "Множення: ";
    print(multiply(a, b));

    if (b.real != 0 || b.imag != 0)
    {
        cout << "Ділення: ";
        print(divide(a, b));
    }
    else
    {
        cout << "На нуль ділити не можна!" << endl;
    }

    return 0;
}