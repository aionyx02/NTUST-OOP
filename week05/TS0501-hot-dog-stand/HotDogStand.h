#pragma once
#include <iostream>
#include <string>
#include <cstring>

using namespace std;

class HotDogStand
{
public:
	HotDogStand() : standId(nullptr), hotDogSellAmount(0) {}
	HotDogStand(const char* id) {
		standId = new char[strlen(id) + 1];
		strcpy_s(standId, strlen(id) + 1, id);
		hotDogSellAmount = 0;
	};
	HotDogStand(const char* id, int amount) {
		standId = new char[strlen(id) + 1];
		strcpy_s(standId, strlen(id) + 1, id);
		hotDogSellAmount = amount;
		totalSellAmount += amount;
	};
	~HotDogStand() = default;
	void justSold() {
		hotDogSellAmount++;
		totalSellAmount++;
	};
	void print() {
		cout << standId << " " << hotDogSellAmount << endl;
	};
	int thisStandSoldAmount() {
		return hotDogSellAmount;
	};
	static int allStandSoldAmount() {
		return totalSellAmount;
	};
private:
	char *standId;
	int hotDogSellAmount;
	static int totalSellAmount;
};

int HotDogStand::totalSellAmount = 0;

