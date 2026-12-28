#pragma once
#include "Document.h"

class Email : public Document {
private:
	string sender;
	string recipient;
	string title;
public:
	Email() : Document(), sender(""), recipient(""), title("") {}
	Email(string text, string sender, string recipient, string subject) : Document(text), sender(sender), recipient(recipient), title(subject) {}
	~Email() = default;

	string getSender() const { return sender; }
	string getRecipient() const { return recipient; }
	string getTitle() const { return title; }

	void setSender(string sender) { this->sender = sender; }
	void setRecipient(string recipient) { this->recipient = recipient; }
	void setTitle(string title) { this->title = title; }

	Email& operator=(const Email& other) {
		if (this == &other) return *this;
		Document::operator=(other);
		this->sender = other.sender;
		this->recipient = other.recipient;
		this->title = other.title;
		return *this;
	}
};
