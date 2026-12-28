#pragma once
#include <string>
#include <iostream>

using namespace std;

class Document {
protected:
	string text;
public:
	Document() : text("") {}
	Document(string text) : text(text) {}
	~Document() = default;

	string getText() const { return text; }
	void setText(string text) { this->text = text; }

	Document& operator=(const Document& other) {
		if (this == &other) return *this;
		this->text = other.text;
		return *this;
	}
};
