#include <iostream>
#include <string>
#include <cmath>

using namespace std;

int main() {

	string input;

	while (cin >> input) {
		int n = ceil(sqrt(input.length()));

		for (int i = 0; i < n; ++i) {
			for (int j = 0; j < n; ++j) {
				if (i + j * n < input.length()) {
					cout << input[i + j * n];
				}
			}
			cout << endl;
		}
	}
}
