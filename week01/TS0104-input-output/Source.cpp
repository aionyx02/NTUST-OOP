#include <iostream>
#include <iomanip>
#include <string>

using namespace std;


int main() {
	
	string input;

	while (cin >> input) {
		cout << fixed << setw(10) << right << input << endl;
	}
}
