#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <string>
#include <sstream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	string input;
	auto check = [](set<int>& a) {
		return a.size() == 9;
		};
	while (cin.peek() != EOF) {

		vector<set<int>> row(9);
		vector<set<int>> col(9);
		vector<set<int>> box(9);

		for (int i = 0; i < 9; ++i) {
			getline(cin, input);
			replace(input.begin(), input.end(), ',', ' ');
			stringstream ss(input);
			
			for (int j = 0; j < 9; ++j) {
				int num;
				if (ss >> num && num >= 1 && num <= 9) {
					row[i].insert(num);
					col[j].insert(num);
					box[i / 3 * 3 + j / 3].insert(num);
				}
			}
		}

		if (all_of(row.begin(), row.end(), check) && all_of(col.begin(), col.end(), check) && all_of(box.begin(), box.end(), check)) {
			cout << "True\n";
		}
		else
			cout << "False\n";

		cin >> ws;
	}
}
