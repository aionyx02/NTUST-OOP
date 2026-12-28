#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
	
	double PI = 3.14159265358979323846;
	double input;

	while (cin >> input) {
		cout << fixed << setprecision(6) << 4.0 / 3 * pow(input, 3) * PI << endl;
	}

}
