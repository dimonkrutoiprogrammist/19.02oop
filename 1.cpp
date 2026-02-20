#include <iostream>
#include "fraction.h"
using namespace std;

int main() {
    setlocale(LC_ALL, "ru");

    //параметрами
    Fraction a(5,5);
    //умолчанию
    Fraction b(2,2);

    //Вывод
    a.getFraction();
    cout << endl;
    b.getFraction();
    cout << endl;

    //Слож
    a.plus(b);
    cout << "a + b = ";
    a.getFraction();

    cout << endl;

    //Вычит
    a.minus(b);
    cout << "a - b = "; 
    a.getFraction();

    cout << endl;

    //Умнож
    a.multi(b);
    cout << "a * b = ";
    a.getFraction();

    cout << endl;

    a.div(b);
    cout << "a / b = ";
    a.getFraction();

    return 0;
}
