#pragma once
#include "Authenticate.h"

namespace Authenticate
{
	string username;
	bool isValid()
	{
		if (username.size() != 8)
			return false;
		for (char c : username)
		{
			if (!isalpha(c))
				return false;
		}
		return true;
	}
	void inputUserName()
	{
		do
		{
			cout << "Enter your username (8 letters only)" << endl;
			cin >> username;
		} while (!isValid());
	}

	string getUserName()
	{
		return username;
	}
}
