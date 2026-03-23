/*
 * Кто выполнил: Шилов Никита Дмитриевич, КБ-251
 * Что делает: методы класса Complex
 * Вход: re и im через пробел
 * Выход: результаты операций над комплексными числами
 */

#include "Complex.h"
#include <cmath>
#include <iostream>

using namespace std;

// нули по умолчанию
Complex::Complex() : re(0), im(0) {}

// задаём re и im
Complex::Complex(int x, int y) : re(x), im(y) {}

// копируем поля
Complex::Complex(const Complex& other) : re(other.re), im(other.im) {}

// присваивание
Complex& Complex::operator=(const Complex& other) {
    if (this != &other) {
        re = other.re;
        im = other.im;
    }
    return *this;
}

// длина вектора на комплексной плоскости
double Complex::modulus() const {
    return sqrt(re * re + im * im);
}

// сложение
Complex Complex::operator+(const Complex& other) const {
    return Complex(re + other.re, im + other.im);
}

// вычитание
Complex Complex::operator-(const Complex& other) const {
    return Complex(re - other.re, im - other.im);
}

// умножение по формуле (a+bi)(c+di)
Complex Complex::operator*(const Complex& other) const {
    return Complex(
        re * other.re - im * other.im,
        re * other.im + im * other.re
    );
}

// деление через знаменатель c**2 + d**2
Complex Complex::operator/(const Complex& other) const {
    double denom = other.re * other.re + other.im * other.im;
    if (denom == 0) {
        cerr << "Ошибка: деление на ноль\n";
        return Complex(0, 0);
    }
    return Complex(
        (re * other.re + im * other.im) / denom,
        (im * other.re - re * other.im) / denom
    );
}

// --a: вычитаем 1 из re и im, возвращаем изменённый объект
Complex& Complex::operator--() {
    re -= 1;
    im -= 1;
    return *this;
}

// a--: сохраняем копию, потом вычитаем
Complex Complex::operator--(int) {
    Complex temp(*this);
    re -= 1;
    im -= 1;
    return temp;
}

// ++a: прибавляем 1 к re и im, возвращаем изменённый объект
Complex& Complex::operator++() {
    re += 1;
    im += 1;
    return *this;
}

// a++: сохраняем копию, потом прибавляем
Complex Complex::operator++(int) {
    Complex temp(*this);
    re += 1;
    im += 1;
    return temp;
}

// сравниваем по модулю
bool Complex::operator>(const Complex& other) const {
    return modulus() > other.modulus();
}

bool Complex::operator<(const Complex& other) const {
    return modulus() < other.modulus();
}

bool Complex::operator==(const Complex& other) const {
    return modulus() == other.modulus();
}

bool Complex::operator!=(const Complex& other) const {
    return modulus() != other.modulus();
}

// вывод в виде x + y*i
ostream& operator<<(ostream& out, const Complex& c) {
    out << c.re;
    if (c.im >= 0)
        out << " + " << c.im << "*i";
    else
        out << " - " << -c.im << "*i";
    return out;
}

// ввод двух чисел: re im
istream& operator>>(istream& in, Complex& c) {
    in >> c.re >> c.im;
    return in;
}
