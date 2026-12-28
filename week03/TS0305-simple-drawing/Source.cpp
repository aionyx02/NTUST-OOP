#include <iostream>
#include <string>
#include <cstdlib>
#include <vector>

using namespace std;

int main() {
	int width, height;
	if (!(cin >> width >> height)) return 0;
	vector<string> grid(height, string(width, '*'));

	auto inside = [&](int x, int y) {
		return x >= 0 && x < width && y >= 0 && y < height;
	};
	auto outOfRange = []() {
		cout << "Out of range.\n\n";
	};
	auto print = [&]() {
		for (const string& row : grid) cout << row << '\n';
		cout << '\n';
	};

	string command;
	while (cin >> command && command != "EXIT") {
		if (command == "S") {
			int w, x, y;
			cin >> w >> x >> y;

			if (!inside(x, y) || !inside(x + w - 1, y + w - 1)) {
				outOfRange();
				continue;
			}
			for (int i = 0; i < w; ++i) {
				for (int j = 0; j < w; ++j) {
					grid[y + i][x + j] = 'X';
				}
			}
			print();
		}
		else if (command == "T") {
			int w, x, y;
			string dir;
			cin >> w >> x >> y >> dir;

			// (x, y) is the right-angle corner; the legs extend toward dir
			int dx = (dir[0] == 'L') ? -1 : 1;
			int dy = (dir[1] == 'U') ? -1 : 1;

			if (!inside(x, y) || !inside(x + dx * (w - 1), y + dy * (w - 1))) {
				outOfRange();
				continue;
			}
			for (int i = 0; i < w; ++i) {
				for (int j = 0; i + j < w; ++j) {
					grid[y + dy * i][x + dx * j] = 'X';
				}
			}
			print();
		}
		else if (command == "L") {
			int x1, y1, x2, y2;
			cin >> x1 >> y1 >> x2 >> y2;

			if (!inside(x1, y1) || !inside(x2, y2)) {
				outOfRange();
				continue;
			}

			// Bresenham's line algorithm
			int dx = abs(x2 - x1), dy = abs(y2 - y1);
			int sx = (x1 < x2) ? 1 : -1;
			int sy = (y1 < y2) ? 1 : -1;
			int err = dx - dy;

			while (true) {
				grid[y1][x1] = 'X';
				if (x1 == x2 && y1 == y2) break;

				int e2 = 2 * err;
				if (e2 > -dy) {
					err -= dy;
					x1 += sx;
				}
				if (e2 < dx) {
					err += dx;
					y1 += sy;
				}
			}
			print();
		}
	}
	return 0;
}
