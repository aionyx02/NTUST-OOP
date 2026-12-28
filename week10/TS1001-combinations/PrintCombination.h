#include <iostream>
#include <vector>
#include <functional>

using namespace std;

void PrintCombination(int *arrayPtr, int n, int r)
{
	vector<int> combination;

	function<void(int)> backtrack;

	backtrack = [&](int index) {
		if (combination.size() == r) {
			for (int i = 0; i < r; ++i) {
				cout << combination[i] << (i < r - 1 ? " " : "");
			}
			cout << endl;
			return;
		}

		for (int i = index; i < n; ++i) {
			combination.push_back(arrayPtr[i]);
			backtrack(i + 1);
			combination.pop_back();
		}
	};

	backtrack(0);
}