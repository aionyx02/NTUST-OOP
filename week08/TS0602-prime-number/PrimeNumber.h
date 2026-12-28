#include <cmath>

using namespace std;

class PrimeNumber {
public:
	int value;
	int get() {
		return value;
	};
	PrimeNumber() : value(1) {};
	PrimeNumber(int _value) : value(_value) {};

	bool isPrime(int n) {
		if (n <= 1) return false;
		for (int i = 2; i <= sqrt(n); i++) {
			if (n % i == 0) return false;
		}
		return true;
	}
	int nextPrime(int n) {
		n += 1;
		while (!isPrime(n)) {
			n++;
		}
		return n;
	}

	int previousPrime(int n) {
		if (n <= 2) return 1;
		n -= 1;
		while (n > 1 && !isPrime(n)) {
			n--;
		}
		return n;
	}
	PrimeNumber& operator++() {
		this->value = nextPrime(this->value);
		return *this;
	};
	PrimeNumber operator++(int) {
		PrimeNumber old = *this;
		this->value = nextPrime(this->value);
		return old;
	};
	PrimeNumber& operator--() {
		this->value = previousPrime(this->value);
		return *this;
	};
	PrimeNumber operator--(int) {
		PrimeNumber old = *this;
		this->value = previousPrime(this->value);
		return old;
	};

};