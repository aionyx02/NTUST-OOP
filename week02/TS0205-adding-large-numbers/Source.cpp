#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

struct BigInt {
	string number;
};

BigInt Add(const BigInt& lhs, const BigInt& rhs) {
	int i = lhs.number.size() - 1, j = rhs.number.size() - 1, carry = 0;

	string ans = "";

	while (i >= 0 || j >= 0 || carry) {
		int sum = carry;
		if (i >= 0) sum += lhs.number[i--] - '0';
		if (j >= 0) sum += rhs.number[j--] - '0';

		ans += (sum % 10 + '0');
		carry = sum / 10;
	}

	reverse(ans.begin(), ans.end());
	BigInt res;
	res.number = ans;
	return res;
}

int main() {
	BigInt a, b;

	int n;

	while (cin >> n) {
		for (int i = 0; i < n; ++i) {
			cin >> a.number >> b.number;
			if (!all_of(a.number.begin(), a.number.end(), ::isdigit) || !all_of(b.number.begin(), b.number.end(), ::isdigit)) {
				cout << "Not a valid number, please try again." << endl;
				continue;
			}
			BigInt result = Add(a, b);
			cout << result.number << endl;
		}
	}
}
