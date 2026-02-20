#include <iostream>
#include "fraction.h"
using namespace std;

 
int Fraction::count = 0;

// по умолчанию
Fraction::Fraction() {
	this->numerator = 1;
	this->denominator = 1;
	count++;
}

//параметрами
Fraction::Fraction(int numerator, int denominator) {
	this->numerator = numerator;
	this->denominator = denominator;
	count++;
}

//копирования
Fraction::Fraction(const Fraction& other) {
	this->numerator = other.numerator;
	this->denominator = other.denominator;
	count++;
}


Fraction::~Fraction() {
	count--;
}


int Fraction::getNumerator() const { return numerator; }
int Fraction::getDenominator() const { return denominator; }


void Fraction::setNumerator(int num) { numerator = num; }
void Fraction::setDenominator(int den) { denominator = den; }



//Вывод
int Fraction::getCount() {
	return count;
}

//Вывод
void Fraction::getFraction() {
	cout << numerator << "/" << denominator;
}

//Слож
void Fraction::plus(const Fraction& other) {
	int new_numerator = numerator * other.denominator + other.numerator * denominator;
	int new_denominator = denominator * other.denominator;
	numerator = new_numerator;
	denominator = new_denominator;
}

//Вычи
void Fraction::minus(const Fraction& other) {
	int new_numerator = numerator * other.denominator - other.numerator * denominator;
	int new_denominator = denominator * other.denominator;
	numerator = new_numerator;
	denominator = new_denominator;
	
}

//Умнож
void Fraction::multi(const Fraction& other) {
	int new_numerator = numerator * other.numerator;
	int new_denominator = denominator * other.denominator;
	numerator = new_numerator;
	denominator = new_denominator;
}

//Дел
void Fraction::div(const Fraction& other) {
	int new_numerator = numerator * other.denominator;
	int new_denominator = denominator * other.numerator;
	numerator = new_numerator;
	denominator = new_denominator;
}
