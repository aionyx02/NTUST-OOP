#pragma once
#include <string>
#include <iostream>

using namespace std;

class Month
{
public:
	Month() : month(1) {};
	Month(char first, char second, char third) {
		string m = { first, second, third };
		month = str2int(m);
	};
	Month(int monthInt) {
		if (monthInt >= 1 && monthInt <= 12)
			month = monthInt;
		else
			month = 1;
	};
	~Month() = default;
	int str2int(string a) {
		if (a == "Jan")
			return 1;
		if (a == "Feb")
			return 2;
		if (a == "Mar")
			return 3;
		if (a == "Apr")
			return 4;
		if (a == "May")
			return 5;
		if (a == "Jun")
			return 6;
		if (a == "Jul")
			return 7;
		if (a == "Aug")
			return 8;
		if (a == "Sep")
			return 9;
		if (a == "Oct")
			return 10;
		if (a == "Nov")
			return 11;
		if (a == "Dec")
			return 12;
		return 1;
	}
	string int2str(int m) {
		if (m == 1)
			return "Jan";
		if (m == 2)
			return "Feb";
		if (m == 3)
			return "Mar";
		if (m == 4)
			return "Apr";
		if (m == 5)
			return "May";
		if (m == 6)
			return "Jun";
		if (m == 7)
			return "Jul";
		if (m == 8)
			return "Aug";
		if (m == 9)
			return "Sep";
		if (m == 10)
			return "Oct";
		if (m == 11)
			return "Nov";
		if (m == 12)
			return "Dec";
		return "Jan";
	}
	void inputInt() {
		int m;
		cin >> m;
		if (m >= 1 && m <= 12)
			month = m;
		else
			month = 1;
	};
	void inputStr() {
		char a, b, c;
		cin >> a >> b >> c;
		string m = { a, b, c };
		month = str2int(m);
	};
	void outputInt() {
		cout << month;
	};
	void outputStr() {
		cout << int2str(month);
	};
	Month nextMonth() {
		return { month + 1 };
	};
private:
	int month;
};

