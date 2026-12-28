#include <iostream>
#include <algorithm>
#include <cctype>
#include <fstream>
#include <map>
#include <string>

using namespace std;

string toLower(string s) {
	transform(s.begin(), s.end(), s.begin(), [](unsigned char c) { return (char)tolower(c); });
	return s;
}

int main() {
	ifstream file("words.txt");
	if (!file.is_open()) {
		cerr << "Cannot open words.txt" << endl;
		return 1;
	}

	// lower-case word -> the word as written in words.txt
	map<string, string> dictionary;
	string word;
	while (file >> word) {
		dictionary.insert({ toLower(word), word });
	}

	string ans = "";
	while (cin >> word) {
		reverse(word.begin(), word.end());
		auto it = dictionary.find(toLower(word));
		if (it != dictionary.end() && it->second.size() > ans.size()) {
			ans = it->second;
		}
	}
	cout << ans << endl;
}
