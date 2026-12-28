#include <vector>
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
	string number;

	vector<string> a = { " _ ", "   ", " _ ", " _ ", "   ", " _ ", " _ ", " _ ", " _ ", " _ " };
	vector<string> b = { "| |", "  |", " _|", " _|", "|_|", "|_ ", "|_ ", "  |", "|_|", "|_|" };
	vector<string> c = { "|_|", "  |", "|_ ", " _|", "  |", " _|", "|_|", "  |", "|_|", " _|" };


	while (getline(cin, number)) {
		for (char c : number) {
			if (!isdigit(c))
				continue;

			int digit = c - '0';
			cout << a[digit];
		}
		cout << endl;
		for (char c : number) {
			if (!isdigit(c))
				continue;

			int digit = c - '0';
			cout << b[digit];
		}
		cout << endl;
		for (char d : number) {
			if (!isdigit(d))
				continue;

			int digit = d - '0';
			cout << c[digit];
		}
		cout << endl;
	}
}
