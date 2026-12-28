#include <iostream>
#include <map>

using namespace std;

int main() {
	int n;

	map<int, int> m;

	while (cin >> n) {
		m[n]++;
	}

	cout << "N\tcount" << endl;
	for (auto it = m.rbegin(); it != m.rend(); ++it) {
		cout << it->first << "\t" << it->second << endl;
	}
}
