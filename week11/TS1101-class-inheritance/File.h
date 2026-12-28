#pragma once
#include "Document.h"

class File : public Document {
private:
	string pathname;
public:
	File() : Document(), pathname("") {}
	File(string text, string pathname) : Document(text), pathname(pathname) {}
	~File() = default;

	string getPathname() const { return pathname; }
	void setPathname(string pathname) { this->pathname = pathname; }

	File& operator=(const File& other) {
		if (this == &other) return *this;
		Document::operator=(other);
		this->pathname = other.pathname;
		return *this;
	}
};
