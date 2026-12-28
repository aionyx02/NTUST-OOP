#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;


int main() {
	int a[4];
	int n, m;

	while (cin.peek() != EOF) {
		scanf_s("%d.%d.%d.%d/%d %d", &a[0], &a[1], &a[2], &a[3], &n, &m);
		int moremaskbit = 0;

		while ((1 << moremaskbit) < m) {
			moremaskbit++;
		}
		int new_n = n + moremaskbit;
		int num_subnets = 1 << moremaskbit;
		unsigned int ip = (a[0] << 24) | (a[1] << 16) | (a[2] << 8) | a[3];

		unsigned int mask = (n == 0) ? 0 : (0xFFFFFFFFu << (32 - n));

		unsigned int newwork = ip & mask;

		unsigned int increment = (new_n == 32) ? 1 : (1u << (32 - new_n));

		printf("%u.%u.%u.%u\n", newwork >> 24, (newwork >> 16) & 0xFF, (newwork >> 8) & 0xFF, newwork & 0xFF);

		for (int i = 0; i < m; i++) {
			unsigned int current_subnet = newwork + (i * increment);
			int o1 = (current_subnet >> 24) & 0xFF;
			int o2 = (current_subnet >> 16) & 0xFF;
			int o3 = (current_subnet >> 8) & 0xFF;
			int o4 = current_subnet & 0xFF;

			printf("%d.%d.%d.%d/%d\n", o1, o2, o3, o4, new_n);
		}
		cin >> ws;
	}
}
