#include <iostream>
#include <cmath>
#include <string>

using namespace std;

class Complex
{
public:
	double realValue, imaginaryValue;

	Complex() : realValue(0), imaginaryValue(0) {}
	~Complex() = default;
	Complex(double r) : realValue(r), imaginaryValue(0) {}
	Complex(double r, double i) : realValue(r), imaginaryValue(i) {}

	double real() {
		return this->realValue;
	};
	double imag() {
		return this->imaginaryValue;
	};
	double norm() {
		return sqrt(this->realValue * this->realValue + this->imaginaryValue * this->imaginaryValue);
	};
	friend double real(Complex c) {
		return c.realValue;
	};
	friend double imag(Complex c) {
		return c.imaginaryValue;
	};
	friend double norm(Complex c) {
		return sqrt(c.realValue * c.realValue + c.imaginaryValue * c.imaginaryValue);
	};
	Complex operator+(Complex c) {
		return { realValue + c.realValue, imaginaryValue + c.imaginaryValue };
	};
	Complex operator-(Complex c) {
		return { realValue - c.realValue, imaginaryValue - c.imaginaryValue };
	};
	Complex operator*(Complex c) {
		return { realValue * c.realValue - imaginaryValue * c.imaginaryValue, realValue * c.imaginaryValue + imaginaryValue * c.realValue };
	};
	Complex operator/(Complex c) {
		return { (realValue * c.realValue + imaginaryValue * c.imaginaryValue) / (c.realValue * c.realValue + c.imaginaryValue * c.imaginaryValue),
		         (imaginaryValue * c.realValue - realValue * c.imaginaryValue) / (c.realValue * c.realValue + c.imaginaryValue * c.imaginaryValue) };
	};
	friend Complex operator+(double d, Complex c) {
		return { d + c.realValue, c.imaginaryValue };
	};
	friend Complex operator-(double d, Complex c) {
		return { d - c.realValue, -c.imaginaryValue };
	};
	friend Complex operator*(double d, Complex c) {
		return { d * c.realValue, d * c.imaginaryValue };
	};
	friend Complex operator/(double d, Complex c) {
		return { ( d * c.realValue ) / (c.realValue * c.realValue + c.imaginaryValue * c.imaginaryValue),
				 (-d * c.imaginaryValue) / (c.realValue * c.realValue + c.imaginaryValue * c.imaginaryValue) };
	};
	friend bool operator==(Complex c1, Complex c2) {
		return c1.realValue == c2.realValue && c1.imaginaryValue == c2.imaginaryValue;
	};
	friend ostream& operator<<(ostream& strm, const Complex& c) {
		strm << c.realValue << " + " << c.imaginaryValue << "*i";
		return strm;
	};
	friend istream& operator>>(istream& strm, Complex& c) {
		double r, i;
		char sign;
		string line;
		getline(strm, line);
		int count = sscanf_s(line.c_str(), "%*c = %lf %c %lf*i", &r,  &sign, 1, &i);

		if (count == 3) {
			c.realValue = r;
			c.imaginaryValue = (sign == '-') ? -i : i;
		}
		else {
			strm.setstate(ios::failbit);
		}

		return strm;
	};
};
