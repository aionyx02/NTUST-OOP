#ifndef Point_H
#define Point_H
#include <iostream>
#include <algorithm>
using namespace std;

class Point
{
private:
	int vertical;
	int horizontal;

public:
	Point()
	{
		vertical = 0;
		horizontal = 0;
	}

	void Set(int vertical, int horizontal) {
		this->vertical = vertical;
		this->horizontal = horizontal;
	};
	void Move(int x, int y) {
		this->vertical += x;
		this->horizontal += y;
	};
	void Rotate() {
		swap(vertical, horizontal);
		horizontal = -horizontal;
	};
	int RetrieveVertical() const { return vertical; }
	int RetrieveHorizontal() const { return horizontal; }
};

#endif //Point_H