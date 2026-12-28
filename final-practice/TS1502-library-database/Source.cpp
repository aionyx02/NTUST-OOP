#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <map>
#include <set>
#include <iomanip>

using namespace std;

void printEditions(const set<int>& editions) {
	bool first = true;
	for (int e : editions) {
		if (!first) cout << ", ";
		cout << e;
		first = false;
	}
}

int main() {
	map<pair<string, string>, set<int>> db;
	string line;

	while (getline(cin, line)) {
		if (line.empty() || line == "\r") continue;
		
		stringstream ss(line);
		string cmd1, cmd2, title, author;
		int edition;

		ss >> cmd1;
		if (cmd1 == "Insert") {
			if (ss >> quoted(title) >> quoted(author) >> edition) {
				auto key = make_pair(title, author);
				if (db[key].count(edition)) {
					cout << "Datum already exist.\n";
				}
				else {
					db[key].insert(edition);
					cout << "Insert " << author << "'s " << title << ", Edition: " << edition << ".\n";
				}
			}
			else cout << "Incomplete Command.\n";
		}
		else if (cmd1 == "Delete") {
			ss >> cmd2;
			if (cmd2 == "Edition") {
				if (ss >> quoted(title) >> quoted(author) >> edition) {
					auto key = make_pair(title, author);
					if (db.count(key) && db[key].count(edition)) {
						db[key].erase(edition);
						cout << "Delete " << author << "'s " << title << ", Edition: " << edition << ".\n";
						if (db[key].empty()) db.erase(key);
					}
					else cout << "Datum doesn't exist.\n";
				}
				else cout << "Incomplete Command.\n";
			}
			else if (cmd2 == "Book") {
				if (ss >> quoted(title) >> quoted(author)) {
					auto key = make_pair(title, author);
					if (db.count(key)) {
						db.erase(key);
						cout << "Delete " << author << "'s " << title << ".\n";
					}
					else cout << "Book doesn't exist.\n";
				}
				else cout << "Unknown Command.\n";
			}
			else cout << "Unknown Command.\n";
		}
		else if (cmd1 == "Find") {
			ss >> cmd2;
			if (cmd2 == "Book") {
				if (ss >> quoted(title) >> quoted(author)) {
					auto key = make_pair(title, author);
					if (db.count(key)) {
						cout << "Title: " << title << "\tAuthor: " << author << "\tEdition: ";
						printEditions(db[key]);
						cout << "\n";
					}
					else cout << "Book doesn't exist.\n";
				}
				else cout << "Incomplete Command.\n";
			}
			else if (cmd2 == "Author") {
				if (ss >> quoted(author)) {
					set<string> books;
					for (auto& d : db) {
						if (d.first.second == author) books.insert(d.first.first);
					}
					if (!books.empty()) {
						bool first = true;
						cout << author << "'s Books: ";
						for (string b : books) {
							if (!first) cout << ", ";
							cout << b;
							first = false;
						}
						cout << "\n";
					}
					else cout << "No book found.\n";
				}
				else cout << "Incomplete Command.\n";
			}
			else cout << "Unknown Command.\n";
		}
		else if (cmd1 == "Sort") {
			ss >> cmd2;
			string target;

			ss >> target;
			if (target == "Title") {
				for (auto& d : db) {
					cout << "Title: " << d.first.first << "\tAuthor: " << d.first.second << "\tEdition: ";
					printEditions(d.second);
					cout << "\n";
				}
			}
			else if (target == "Author") {
				map<pair<string, string>, set<int>> authordb;
				for (auto& d : db) {
					authordb[{d.first.second, d.first.first}] = d.second;
				}
				for (auto& a : authordb) {
					cout << "Title: " << a.first.second << "\tAuthor: " << a.first.first << "\tEdition: ";
					printEditions(a.second);
					cout << "\n";
				}
			}
			else cout << "Unknown Command.\n";
		}
		else cout << "Unknown Command.\n";
	}
}
