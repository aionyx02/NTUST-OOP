#pragma once
#include <cmath>
#include <iostream>

using namespace std;

template <class T>
T absoluteValue(T a, T b) {
	return abs(a - b);
}

int absoluteValue(char a, char b) {
	return abs(a - b);
}
