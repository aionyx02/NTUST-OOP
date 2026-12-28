#include <iostream>

using namespace std;

int main() {
	uint64_t seconds;

	while (cin >> seconds) {
		cout << seconds / 3600 << " hours " << (seconds % 3600) / 60 << " minutes and " << seconds % 60 << " seconds" << endl;
	}
}
