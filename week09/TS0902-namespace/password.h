#pragma once
#include "Authenticate.h"

namespace Authenticate
{
    string password;
    bool ispasswordValid() {
        if (password.size() < 8)
			return false;
		return all_of(password.begin(), password.end(), ::isalpha) == false;
    }
    void inputPassword()
    {
        do
        {
            cout << "Enter your password (at least 8 characters " <<
                "and at least one non-letter)" << endl;
            cin >> password;
        } while (!ispasswordValid());
    }

    string getPassword()
    {
        return password;
    }
}
