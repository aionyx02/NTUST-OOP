#pragma once
#include <iostream>
#include <string>

using namespace std;

class School {
protected:
	string name;
	int studentAmount;
	int studentAmountNextYear;
public:
	School() : name(""), studentAmount(0), studentAmountNextYear(0) {};
	School(string name, int s) : name(name), studentAmount(s), studentAmountNextYear(s) {};
	virtual ~School() = default;

	void admissions(float amount) {
		if (amount > 0) {
			studentAmount += amount;
		}
	}

	virtual void dropouts(float amount) {
		if (amount > 0 && amount < studentAmount) {
			studentAmount -= amount;
		}
	}

	virtual void transfer(float amount, School& toSchool) {
		if (amount > 0 && amount < studentAmount) {
			dropouts(amount);
			toSchool.admissions(amount);
		}
	}

	friend ostream& operator<<(ostream& out, const School& other) {
		out << other.name << "\t" << other.studentAmount << "\t" << other.studentAmountNextYear;
		return out;
	}
};

class PrivateSchool : public School {
private:
	int droptimes = 0;
public:
	PrivateSchool() : School() {};
	PrivateSchool(string n, int s) : School(n, s) {};
	~PrivateSchool() = default;
	void dropouts(float amount) override {
		if (amount > 0 && amount < studentAmount) {
			studentAmount -= amount;
		}
		if (droptimes > 0)
			studentAmountNextYear -= 100;
		++droptimes;
	}
};

class PublicSchool : public School {
private:
	double growing_rate = 0.05;
public:
	PublicSchool() : School() {};
	PublicSchool(string n, int s) : School(n, s) {};
	~PublicSchool() = default;
	void apply_growth() {
		studentAmountNextYear += growing_rate * studentAmountNextYear;
	}
	void dropouts(float amount) override {
		if (amount > 0 && amount < studentAmount) {
			studentAmount -= amount;
		}
		if (amount > 100)
			studentAmountNextYear = studentAmountNextYear * 0.95;
	}
};
