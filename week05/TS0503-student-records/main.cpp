#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

struct StRec {
	char firstName[25];
	char lastName[30];
	char phone[15];

	bool operator==(StRec rhs) {
		return strcmp(rhs.firstName, firstName) == 0 && strcmp(rhs.lastName, lastName) == 0&& strcmp(rhs.phone, phone) == 0;
	}
};
vector<StRec> users;
bool find(StRec f) {
	auto it = find(users.begin(), users.end(), f);
	return it != users.end();
}
void _insert(StRec a) {
	if (find(a) || users.size() >= 10) {
		cout << "Insert Error\n";
		return;
	}
	users.push_back(a);
}
void _delete(StRec a) {
	if (!find(a)) {
		cout << "Delete Error\n";
		return;
	}
	auto it = find(users.begin(), users.end(), a);
	users.erase(it);
}
void _search(StRec a) {
	if (!find(a)) {
		cout << "Search Error\n";
		return;
	}
	auto it = find(users.begin(), users.end(), a);
	cout << distance(users.begin(), it) << '\n';
}
void _print() {
	if (users.empty()) {
		cout << "Print Error\n";
		return;
	}
	for (const auto usr : users) {
		cout << usr.firstName << ' ' << usr.lastName << ' ' << usr.phone << endl;
	}
}
int main() {
	string firstname;
	string lastname;
	string phone;

	string command;

	while (cin >> command) {
		if (command == "print") {
			_print();
			continue;
		}
		cin >> firstname >> lastname >> phone;
		if (firstname.size() >= 25 || lastname.size() >= 30 || phone.size() >= 15 || !all_of(phone.begin(), phone.end(), ::isdigit)) {
			cout << "Input Error\n";
			continue;
		}
		StRec user;
		strcpy_s(user.firstName, 25, firstname.c_str());
		strcpy_s(user.lastName, 30, lastname.c_str());
		strcpy_s(user.phone, 15, phone.c_str());
		if (command == "insert") {
			_insert(user);
		}
		else if (command == "delete") {
			_delete(user);
		}
		else if (command == "search") {
			_search(user);
		}
		else
			cout << "Input Error\n";
	}
}
