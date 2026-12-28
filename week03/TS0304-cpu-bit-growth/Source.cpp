#include <cmath>
#include <iostream>

using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int time;
	while (cin >> time) {
		int diff = (time - 1900) / 10;

		double k = 4 * pow(2, diff);

		double sum = 0;
		int n = 0;
		while (sum <= k) {
			++n;
			sum += log2(n);
		}
		cout << n - 1 << '\n';
	}
}
