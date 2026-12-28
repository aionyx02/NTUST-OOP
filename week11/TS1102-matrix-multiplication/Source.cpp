#include <iostream>
#include <vector>


using namespace std;

int main() {
	int rowa, cola;
	int rowb, colb;

	cin >> rowa >> cola >> rowb >> colb;
		if (cola != rowb) {
			cout << "Matrix multiplication failed." << endl;
			return 0;
		}

		vector<vector<int>> a(rowa, vector<int>(cola));
		vector<vector<int>> b(rowb, vector<int>(colb));
		vector<vector<int>> c(rowa, vector<int>(colb, 0));

		for (int i = 0; i < rowa; i++) {
			for (int j = 0; j < cola; j++) {
				cin >> a[i][j];
			}
		}

		for (int i = 0; i < rowb; i++) {
			for (int j = 0; j < colb; j++) {
				cin >> b[i][j];
			}
		}

		for (int i = 0; i < rowa; ++i) {
			for (int j = 0; j < colb; ++j) {
				for (int k = 0; k < cola; ++k) {
					c[i][j] += a[i][k] * b[k][j];
				}
			}
		}

		for (int i = 0; i < rowa; i++) {
			for (int j = 0; j < colb; j++) {
				cout << c[i][j] << (j == colb - 1 ? "" : " ");
			}
			cout << endl;
		}
}
