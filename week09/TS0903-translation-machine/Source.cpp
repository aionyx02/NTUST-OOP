#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
	int m, n;

	while (cin >> m >> n) {
		bool table[26][26] = { false };

		for (int i = 0; i < 26; ++i) {
			table[i][i] = true;
		}
		char a, b;
		for (int i = 0; i < m; ++i) {
			cin >> a >> b;
			table[a - 'a'][b - 'a'] = true;
		}

		for (int i = 0; i < 26; ++i) {
			for (int j = 0; j < 26; ++j) {
				for (int k = 0; k < 26; ++k) {
					if (table[j][i] && table[i][k]) {
						table[j][k] = true;
					}
				}
			}
		}
		string word1, word2;
		for (int i = 0; i < n; ++i) {
			cin >> word1 >> word2;
			if (word1.size() != word2.size()) {
				cout << "no" << endl;
				continue;
			}

			bool can = true;

			for (int j = 0; j < word1.size(); ++j) {
				if (!table[word1[j] - 'a'][word2[j] - 'a']) {
					can = false;
					break;
				}
			}

			if (can) {
				cout << "yes" << endl;
			} else {
				cout << "no" << endl;
			}
		}
	}
}
