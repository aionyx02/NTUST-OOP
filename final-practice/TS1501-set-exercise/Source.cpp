#include <iostream>
#include <set>
#include <fstream>
#include <string>

using namespace std;

int main() {
	fstream file("name.txt");
	string line;
	set<string> names;
	while (getline(file, line)) {
		names.insert(line);
	}
	for (string n : names) {
		cout << n << endl;
	}
}
