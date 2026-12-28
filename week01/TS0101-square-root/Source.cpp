#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
	double n;

	while (cin >> n) {
		double guess = n / 2;
		double last_guess;

		do {
			last_guess = guess;
			guess = (guess + n / guess) / 2;
		} while (abs(last_guess - guess) > 0.01);

		cout << fixed << setprecision(2) << guess << endl;
	}
}
