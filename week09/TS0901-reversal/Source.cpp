#include <iostream>
#include <algorithm>
#include <set>
#include <string>
#include <fstream>

using namespace std;

int main() {
	string line;
	fstream file("words.txt");
	set<string> allwords;

	while (getline(cin, line)) {
		transform(line.begin(), line.end(), line.begin(), ::tolower);
		allwords.insert(line);
	}
	string ans = "";
	for (string word : allwords) {
		string reverseword = word;
		reverse(reverseword.begin(), reverseword.end());
		if (reverseword != word && allwords.find(reverseword) != allwords.end()) {
			if (ans.size() < word.size()) {
				ans = word;
			}
		}
	}
	cout << ans << endl;
}
