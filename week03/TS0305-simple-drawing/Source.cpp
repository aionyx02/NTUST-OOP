#include <iostream>
#include <string>
#include <cmath>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string command;
    int m, n;

    if (!(cin >> m >> n)) return 0;
    vector<vector<char>> grid(m, vector<char>(n, '*'));

    while (cin >> command) {
        if (command == "S") {
            int w, x, y;
            cin >> w >> x >> y;

            if (x < 0 || y < 0 || x + w > n || y + w > m) {
                cout << "Out of range\n";
                continue;
            }

            for (int i = 0; i < w; ++i) {
                for (int j = 0; j < w; ++j) {
                    grid[y + i][x + j] = 'X';
                }
            }
        }
        else if (command == "T") {
            int w, x, y;
            string dir;
            cin >> w >> x >> y >> dir;

            if (x < 0 || y < 0 || x + w > n || y + w > m) {
                cout << "Out of range\n";
                continue;
            }

            for (int i = 0; i < w; ++i) {
                for (int j = 0; j < w; ++j) {
                    bool draw = false;
                    if (dir == "LU" && j <= w - 1 - i) draw = true;
                    else if (dir == "LD" && j <= i) draw = true;
                    else if (dir == "RU" && j >= i) draw = true;
                    else if (dir == "RD" && j >= w - 1 - i) draw = true; 

                    if (draw) {
                        grid[y + i][x + j] = 'X';
                    }
                }
            }
        }
        else if (command == "L") {
            int x1, y1, x2, y2;
            cin >> x1 >> y1 >> x2 >> y2;

            if (x1 < 0 || x1 >= n || y1 < 0 || y1 >= m ||
                x2 < 0 || x2 >= n || y2 < 0 || y2 >= m) {
                cout << "Out of range\n";
                continue;
            }

            int dx = abs(x2 - x1);
            int dy = abs(y2 - y1);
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
        }
        else if (command == "EXIT") {
            return 0;
        }
    }
    return 0;
}