#include <iostream>
#include <vector>
#include <algorithm>
#include <fstream>
#include <string>

using namespace std;

struct player {
	string name;
	int score;
};

int main() {
	fstream file("scores.txt");

	if (!file.is_open()) {
		cout << "Error opening file!" << endl;
		return 1;
	}

	vector<player> players;
	string name;
	int score;

	while (file >> name >> score) {
		players.push_back({name, score});
	}

	sort(players.begin(), players.end(), [](const player& a, const player& b) {
		return a.score > b.score;
		});

	for (int i = 0; i < min(3, (int)players.size()); i++) {
		cout << players[i].name << "\n" << players[i].score << endl;
	}
}
