#pragma once
#include <iostream>
#include <string>

using namespace std;

class Month
{
public:
	Month() : month(1) {};
	Month(char first, char second, char third) {
		string month = { first, second, third };
		this->month = strToInt(month);
	};
	Month(int monthInt) {
		if (monthInt >= 1 && monthInt <= 12) this->month = monthInt;
		else this->month = 1;
	};
	~Month() = default;
	
	int strToInt(string monthStr) {
		if (monthStr == "Jan") return 1;
		else if (monthStr == "Feb") return 2;
		else if (monthStr == "Mar") return 3;
		else if (monthStr == "Apr") return 4;
		else if (monthStr == "May") return 5;
		else if (monthStr == "Jun") return 6;
		else if (monthStr == "Jul") return 7;
		else if (monthStr == "Aug") return 8;
		else if (monthStr == "Sep") return 9;
		else if (monthStr == "Oct") return 10;
		else if (monthStr == "Nov") return 11;
		else if (monthStr == "Dec") return 12;
		else return 1;
	};

	string intToStr(int monthInt) {
		if (monthInt == 1) return "Jan";
		else if (monthInt == 2) return "Feb";
		else if (monthInt == 3) return "Mar";
		else if (monthInt == 4) return "Apr";
		else if (monthInt == 5) return "May";
		else if (monthInt == 6) return "Jun";
		else if (monthInt == 7) return "Jul";
		else if (monthInt == 8) return "Aug";
		else if (monthInt == 9) return "Sep";
		else if (monthInt == 10) return "Oct";
		else if (monthInt == 11) return "Nov";
		else if (monthInt == 12) return "Dec";
		else return "Jan";
	};
	void inputInt() {
		int m;
		cin >> m;
		if (m >= 1 && m <= 12) month = m;
		else month = 1;
	};
	void inputStr() {
		string first, second, third;

		cin >> first >> second >> third;

		string monthStr = first + second + third;

		month = strToInt(monthStr);
	};
	void outputInt() {
		cout << month;
	};
	void outputStr() {
		cout << intToStr(month);
	};
	Month nextMonth() {
		return { (month % 12) + 1 };
	};
private:
	int month;
};

