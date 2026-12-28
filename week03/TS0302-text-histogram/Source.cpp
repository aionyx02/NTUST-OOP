#include <iostream>
#include <map>
#include <fstream>

using namespace std;

int main() {
	int n;
	map<int, int> m;
	
	ofstream out("grades.Output");
	fstream file("grade.txt");

	while (file >> n) {
		m[n]++;
	}

	for (int i = 0; i < 6; ++i) {
		out << m[i] << " grade(s) of " << i << endl;
	}
	
	file.close();
	out.close();
}
