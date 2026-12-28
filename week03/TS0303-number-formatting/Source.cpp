#include <string>
#include <iostream>
#include <algorithm>


using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	string X;
	int M, N;
	char C;

	while (cin >> X >> M >> N >> C) {
		string ans = "";
		int pos = X.find('.');
		if (pos != string::npos) {
			if (N == 0) {
				ans = X.substr(0, pos);

			}
			else {
				ans = X.substr(0, pos + N + 1);
				int	current = ans.size() - pos - 1;
				int lessN = N - current;
				if (lessN > 0)
					ans.append(lessN, '0');
			}
		}
		else
			ans = (N == 0) ? X : X + "." + string(N, '0');

		if (M > (int)ans.size()) {
			int lesslen = M - ans.size();
			ans.insert(0, lesslen, C);
		}

		cout << ans << '\n';
	}
}
