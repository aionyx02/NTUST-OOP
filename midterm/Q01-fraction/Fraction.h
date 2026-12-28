#ifndef Fraction_H
#define Fraction_H
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

class Fraction
{
private:
	int numerator;
	int denominator;
public:
	void setNumerator(int nu) {
		numerator = nu;
	};
	void setDenominator(int de) {
		denominator = de;
	};
	void getDouble() {
		if (numerator % denominator == 0) {
			cout << numerator / denominator << "\n";
		}
		else {
			double result = static_cast<double>(numerator) / denominator;
			cout << fixed << setprecision(6) << result << "\n";
		}
	};
	int gcd(int a, int b) {
		if (b == 0) {
			return a;
		}
		return gcd(b, a % b);
	};
	void outputReducedFraction() {
		if (numerator % denominator == 0) {
			cout << numerator / denominator << "\n";
		}
		else
			cout << numerator / gcd(numerator, denominator) << "/" << denominator / gcd(numerator, denominator) << "\n";
	};

};

#endif //Fraction_H