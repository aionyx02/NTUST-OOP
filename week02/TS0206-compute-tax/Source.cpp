#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;


int main() {

	double income;

	while (cin >> income) {
		if (income <= 750) {
			cout << fixed << setprecision(2) <<income * 0.01 << endl;
			continue;
		}
		if (income <= 2250) {
			cout << fixed << setprecision(2) << 7.5 + (income - 750) * 0.02 << endl;
			continue;
		}
		if (income <= 3750) {
			cout << fixed << setprecision(2) << 37.5 + (income - 2250) * 0.03 << endl;
			continue;
		}
		if (income <= 5250) {
			cout << fixed << setprecision(2) << 82.5 + (income - 3750) * 0.04 << endl;
			continue;
		}
		if (income <= 7000) {
			cout << fixed << setprecision(2) << 142.5 + (income - 5250) * 0.05 << endl;
			continue;
		}
		else {
			cout << fixed << setprecision(2) << 230 + (income - 7000) * 0.06 << endl;
			continue;
		}
	}
}
