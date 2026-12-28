#pragma once
#include <iostream>

using namespace std;

template <class T>
void ItrBinarySearch(const T a[], int first, int last, T key, bool& found, int& location) {
	if (first > last) {
		found = false;
		location = -1;
		return;
	}
	int l = first, r = last;

	while (l <= r) {
		int mid = (l + r) / 2;
		if (a[mid] == key) {
			found = true;
			location = mid;
			return;
		}
		else if (a[mid] < key) {
			l = mid + 1;
		}
		else
			r = mid - 1;
	}
	found = false;
	location = -1;
	return;
}

template <class T>
void RecBinarySearch(const T a[], int first, int last, T key, bool& found, int& location) {
	if (first > last) {
		found = false;
		location = -1;
		return;
	}

	int mid = (first + last) / 2;
	if (a[mid] == key) {
		found = true;
		location = mid;
		return;
	}
	else if (a[mid] < key) {
		RecBinarySearch(a, mid + 1, last, key, found, location);
	}
	else
		RecBinarySearch(a, first, mid - 1, key, found, location);
}
