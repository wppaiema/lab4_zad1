/*
* Кто выполнил: Шилов Никита Дмитриевич, КБ-251
 * Что делает: тестирование класса Complex
 * Вход: два комплексных числа (re im)
 * Выход: результаты всех операций
 */

#include <iostream>
#include "Complex.h"

using namespace std;

int main() {
    cout << "Введите первое комплексное число (re im): ";
    Complex a;
    cin >> a;

    cout << "Введите второе комплексное число (re im): ";
    Complex b;
    cin >> b;

    // выводим что ввели
    cout << "\nВведено:\n";
    cout << "a = " << a << "\n";
    cout << "b = " << b << "\n\n";

    // конструктор копирования
    Complex c(a);
    cout << "Копия a: " << c << "\n";

    // оператор присваивания
    Complex d;
    d = b;
    cout << "d = b: " << d << "\n\n";

    // арифметика
    cout << "a + b = " << (a + b) << "\n";
    cout << "a - b = " << (a - b) << "\n";
    cout << "a * b = " << (a * b) << "\n";
    cout << "a / b = " << (a / b) << "\n";

    // инкремент и декремент
    Complex e(a);
    cout << "\n++a: " << (++e) << "\n";
    e = a;
    cout << "a++: " << (e++) << " (после: " << e << ")\n";
    e = a;
    cout << "--a: " << (--e) << "\n";
    e = a;
    cout << "a--: " << (e--) << " (после: " << e << ")\n";

    // сравнение
    cout << "\na > b:  " << (a > b  ? "true" : "false") << "\n";
    cout << "a < b:  " << (a < b  ? "true" : "false") << "\n";
    cout << "a == b: " << (a == b ? "true" : "false") << "\n";
    cout << "a != b: " << (a != b ? "true" : "false") << "\n";

    return 0;
}
