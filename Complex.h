#include <iostream>

using namespace std;

// класс комплексного числа re + im*i
class Complex {
private:
    double re; // вещественная часть
    double im; // мнимая часть

public:
    Complex();
    Complex(int x, int y);
    Complex(const Complex& other);

    Complex& operator=(const Complex& other);

    // арифметика
    Complex operator+(const Complex& other) const;
    Complex operator-(const Complex& other) const;
    Complex operator*(const Complex& other) const;
    Complex operator/(const Complex& other) const;

    // декремент
    Complex& operator--();
    Complex  operator--(int);

    // инкремент
    Complex& operator++();
    Complex  operator++(int);

    // сравнение по модулю
    bool operator>(const Complex& other) const;
    bool operator<(const Complex& other) const;
    bool operator==(const Complex& other) const;
    bool operator!=(const Complex& other) const;

    // ввод/вывод
    friend ostream& operator<<(ostream& out, const Complex& c);
    friend istream& operator>>(istream& in, Complex& c);

    double modulus() const;
};
