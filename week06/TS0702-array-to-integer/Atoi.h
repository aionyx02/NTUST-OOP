#include <string>
#include <iostream>
#include <algorithm>
using namespace std;

class Atoi {

private:
	string beTrans;
	int sign = 1;
public:
	Atoi() : beTrans(""), sign(1) {};
	Atoi(string s) {
		if (s[0] == '-') {
			sign = -1;
			beTrans = s.substr(1);
		}
		else {
			sign = 1;
			beTrans = s;
		}
	};
	void SetString(string s) {
		if (s[0] == '-') {
			sign = -1;
			beTrans = s.substr(1);
		}
		else {
			sign = 1;
			beTrans = s;
		}
	};
	const string GetString() {
		return beTrans;
	};
	int Length() {
		return beTrans.length();
	};
	bool IsDigital() {
		return all_of(beTrans.begin(), beTrans.end(), ::isdigit);
	};
	int StringToInteger() {
		return sign * stoi(beTrans);
	};

};