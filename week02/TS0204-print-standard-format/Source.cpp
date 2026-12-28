#include <iostream>
#include <iomanip>
#include <vector>
#include <cmath>
#include <string>
#include <algorithm>

using namespace std;

int main() {
	int n;

	while (cin >> n) {
		vector<string> name(n);
		vector<string> salary(n);
		vector<string> bonus(n);
		int maxnamelen = -1;
		int maxsalarylen = -1;
		int maxbonuslen = -1;
		
		for (int i = 0; i < n; ++i) {
			cin >> name[i] >> salary[i] >> bonus[i];
			maxnamelen = max(maxnamelen, (int)name[i].size());
			maxsalarylen = max(maxsalarylen, (int)salary[i].size());
			maxbonuslen = max(maxbonuslen, (int)bonus[i].size());
		}

		for (int i = 0; i < n; ++i) {
			cout << fixed << setw(maxnamelen) << right << name[i] << "|" << fixed << setw(maxsalarylen + 2) << salary[i]<< "|" << fixed << setw(maxbonuslen + 2) << right << bonus[i] << endl;
		}

	}
}
