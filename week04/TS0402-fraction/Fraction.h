#ifndef Fraction_H
#define Fraction_H
#include <iostream>
#include <iomanip>
using namespace std;

class Fraction
{
private:
	int numerator;
	int denominator;
public:
	int GCD(int a, int b) {
		if (b == 0)
			return a;
		return GCD(b, a % b);
	};
	void setNumerator(int nu) {
		numerator = nu;
	};
	void setDenominator(int de) {
		denominator = de;
	};
	void getDouble() {
		if (numerator % denominator == 0) {
			cout << numerator / denominator << endl;
		}
		else {
			cout << fixed << setprecision(6) << (double)numerator / denominator << endl;
		}
	};
	void outputReducedFraction() {
		if (numerator % denominator == 0)
			cout << numerator / denominator << endl;
		else
			cout << numerator / GCD(numerator, denominator) << "/" << denominator / GCD(numerator, denominator) << endl;
	};

};

#endif //Fraction_H