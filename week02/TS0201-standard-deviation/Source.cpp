#include <iostream>
#include <cmath>
#include <vector>

using namespace std;

int main() {
	int n;
	
	while (cin >> n) {
		vector<double> a(n);
		double sum = 0;
		double avg = 0;
		for (int i = 0; i < n; i++) {
			cin >> a[i];
			sum += a[i];
		}
		avg = sum / n;
		double standard_deviation = 0;
		for (int i = 0; i < n; i++) {
			standard_deviation += pow(a[i] - avg, 2);
		}
		standard_deviation = sqrt(standard_deviation / n);

		cout << "Average:" << avg << "	Standard deviation:" << standard_deviation << endl;
	}
}
