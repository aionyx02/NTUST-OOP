#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <functional>

using namespace std;

int main() {
	fstream file("words.txt");
	string line;
	int dr[] = { -1, 1, 0, 0, 1, 1, -1, -1 };
	int dc[] = { 0, 0, -1, 1, 1, -1, 1, -1 };
	vector<string> fileword;

	while (getline(file, line)) {
		fileword.push_back(line);
	}
	
	vector<vector<char>> grid(4, vector<char>(4));
	vector<vector<bool>> visited(4, vector<bool>(4, false));
	function<bool(int, int, int, string&)> dfs;
	dfs = [&](int r, int c, int index, string& word) {
		if (r >= 4 || r < 0 || c >= 4 || c < 0 || visited[r][c] || grid[r][c] != word[index]) {
			return false;
		}
		if (index == word.size() - 1)
			return true;
		visited[r][c] = true;
		for (int i = 0; i < 8; ++i) {
			if (dfs(r + dr[i], c + dc[i], index + 1, word)) {
				visited[r][c] = false;
				return true;
			}
		}
		visited[r][c] = false;
		return false;
	};
	bool firstGame = true;
	while (cin.peek() != EOF) {
		if (!firstGame)
			cout << "\n";
		firstGame = false;

		for (int i = 0; i < 4; ++i) {
			getline(cin, line);
			for (int j = 0; j < 4; ++j) {
				grid[i][j] = line[j];
			}
		}
		for (string word : fileword) {
			if (word.size() < 3)
				continue;
			bool found = false;
			for (int i = 0; i < 4 && !found; ++i) {
				for (int j = 0; j < 4 && !found; ++j) {
					if (grid[i][j] == word[0] && dfs(i, j, 0, word)) {
						found = true;
						break;
					}
				}
			}
			if (found)
				cout << word << "\n";
		}
		cin >> ws;
	}
}
