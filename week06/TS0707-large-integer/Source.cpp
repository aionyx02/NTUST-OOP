#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

string tran(string a) {
	int pos = a.find_first_not_of('0');
	return pos != string::npos ? a.substr(pos) : "0";
}
string absStr(string a) {
	return a[0] == '-' ? a.substr(1) : a;
}
bool absLess(const string& a, const string& b) {
	if (a.size() != b.size()) {
		return a.size() < b.size();
	}

	return a < b;
}
string absadd(string a, string b) {
	int i = a.size() - 1, j = b.size() - 1;

	string ans = "";
	int sum = 0, c = 0;

	while (i >= 0|| j >= 0 || c) {
		sum = c;
		if (i >= 0) {
			sum += a[i] - '0';
			--i;
		}
		if (j >= 0) {
			sum += b[j] - '0';
			--j;
		};

		ans += sum % 10 + '0';
		c = sum / 10;
	}
	reverse(ans.begin(), ans.end());
	return tran(ans);
}
string abssub(string a, string b) {
	int i = a.size() - 1, j = b.size() - 1;
	string ans = "";

	int borrow = 0;

	while (i >= 0) {
		int digitA = a[i] - '0';
		int digitB = (j >= 0) ? (b[j] - '0') : 0;

		int diff = digitA - digitB - borrow;

		if (diff < 0) {
			diff += 10;
			borrow = 1;
		}
		else
			borrow = 0;

		ans += to_string(diff);

		i--;
		j--;
	}
	
	reverse(ans.begin(), ans.end());
	return tran(ans);
}
string absmul(string a, string b) {
	int m = a.size(), n = b.size();

	vector<int> s(m + n, 0);

	for (int i = m - 1; i >= 0; --i) {
		for (int j = n - 1; j >= 0; --j) {
			int mul = (a[i] - '0') * (b[j] - '0');

			int sum = mul + s[i + j + 1];

			s[i + j + 1] = sum % 10;
			s[i + j] += sum / 10;
		}
	}

	string ans = "";
	int start = 0;
	for (int i : s) ans += i + '0';

	return tran(ans);
}
bool isPositive(string a) {
	return a[0] != '-';
}
string add(string a, string b) {
	bool posA = (a[0] != '-');
	bool posB = (b[0] != '-');

	string absA = absStr(a);
	string absB = absStr(b);

	if (posA && posB) return absadd(absA, absB);
	if (!posA && !posB) return "-" + absadd(absA, absB);

	if (absLess(absA, absB)) {
		string res = abssub(absB, absA);
		return posB ? res : "-" + res;
	}
	else {
		string res = abssub(absA, absB);
		if (res == "0") return "0";
		return posA ? res : "-" + res;
	}
}

string sub(string a, string b) {
	if (b == "0") return tran(a);

	string neg_b = (b[0] == '-') ? b.substr(1) : "-" + b;
	return add(a, neg_b);
}

string mul(string a, string b) {
	if (a == "0" || b == "0") return "0";
	bool isneg = (a[0] == '-') ^ (b[0] == '-');

	string res = absmul(absStr(a), absStr(b));

	return isneg ? "-" + res : res;
}
int main() {
	string a, b;

	while (cin >> a >> b) {
		cout << add(a, b) << "\n" << sub(a, b) << "\n" << mul(a, b) << "\n";
	}
}
