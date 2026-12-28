#include <iostream>
#include <algorithm>

using namespace std;

int main() {
	int i, j;

	while (cin >> i >> j) {
		cout << i << ' ' << j << ' ';
		if (j < i) swap(i, j);
		int maxcycle = -1;
		for (int x = i; x <= j; ++x) {
			int times = 1;
			int n = x;

			while (n != 1) {
				n = (n % 2 == 0) ? n / 2 : n * 3 + 1;
				times++;
			};
			maxcycle = max(maxcycle, times);
		}
		cout << maxcycle << '\n';
	}
}
