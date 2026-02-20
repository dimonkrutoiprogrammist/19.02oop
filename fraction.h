#pragma once
#include <iostream>
using namespace std;

//Дробь
class Fraction {
private:
	int numerator;
	int denominator;
	
	static int count;

public:
	// по умолчанию
	Fraction();

	// с параметрами
	Fraction(int numerator, int denominator);

	//копирования
	Fraction(const Fraction& other);


	~Fraction();

	
	int getNumerator() const;
	int getDenominator() const;


	void setNumerator(int num);
	void setDenominator(int den);



	
	static int getCount();

	//Вывод
	void getFraction();


	void plus(const Fraction& other);
	//Вычит 
	void minus(const Fraction& other);
	//Умнож
	void multi(const Fraction& other);
	//Делен
	void div(const Fraction& other);
};
